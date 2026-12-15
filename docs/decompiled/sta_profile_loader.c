// Decompiled STA profile loader/path helpers (v2.4.0.9):
// FUN_80086d14 @ 0x80086d14 builds and reads STA_PROFILE_PATH with
// Default + per-radio sections. FUN_80095bf0 @ 0x80095bf0 opens it.

// FUNC FUN_80086d14 @ 80086d14 size=1426
======================================================================


void FUN_80086d14(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined *puVar10;
  uint *puVar11;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined2 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined1 auStack_78 [64];
  int local_38;
  int local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  undefined4 local_24;
  int local_20;
  char *local_1c;
  int local_18;
  
  local_30 = 0;
  local_80 = 0;
  local_84 = 0;
  local_88 = 0;
  local_90 = 0;
  local_94 = 0;
  local_98 = 0;
  local_2c = (uint *)(param_1 + 0x9390);
  FUN_800064a0(&local_98,"Key%dStr=",*(byte *)(param_1 + 0x82c4) + 1);
  FUN_800064a0(&local_88,"Key%dType=",*(byte *)(param_1 + 0x82c4) + 1);
  FUN_80095cc4(auStack_a0,1);
  local_38 = FUN_80095bf0("STA_PROFILE_PATH",1,0);
  if (*(int *)(local_38 + 0xc) == 0) {
    return;
  }
  FUN_80007068(auStack_78,0,0x40);
  while (iVar3 = FUN_80095c78(local_38,auStack_78,0x40), 0 < iVar3) {
    local_30 = local_30 + iVar3;
  }
  local_20 = FUN_8000c73c(local_30);
  if (local_20 == 0) {
    FUN_80095c60(local_38);
    goto LAB_80087288;
  }
  FUN_80007068(local_20,0,local_30);
  FUN_80095c70(local_38,0);
  uVar4 = FUN_80095c78(local_38,local_20,local_30);
  FUN_80095c60(local_38);
  if ((uVar4 == local_30) &&
     (local_34 = FUN_80095bf0("STA_PROFILE_PATH",6,0), *(int *)(local_34 + 0xc) != 0)) {
    iVar3 = FUN_80029204(local_20,"Default\n");
    iVar5 = FUN_800077b8("Default\n");
    local_1c = (char *)(iVar3 + iVar5);
    FUN_80095cac(local_34,local_20,(int)local_1c - local_20);
    pcVar6 = (char *)FUN_8000c73c(0x200);
    if (pcVar6 != (char *)0x0) {
      do {
        iVar3 = 0;
        local_24 = 1;
        FUN_80007068(pcVar6,0,0x200);
        cVar1 = *local_1c;
        pcVar8 = pcVar6;
        pcVar9 = local_1c;
        while ((cVar1 != '\0' && (cVar1 != '\n'))) {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          *pcVar8 = cVar1;
          iVar3 = iVar3 + 1;
          pcVar8 = pcVar8 + 1;
          cVar1 = *pcVar9;
        }
        pcVar6[iVar3] = '\0';
        if (local_30 <= (uint)((int)local_1c - local_20)) goto LAB_80087264;
        iVar3 = FUN_800077b8(pcVar6);
        local_1c = local_1c + iVar3 + 1;
        uVar7 = FUN_800077b8("SSID=");
        iVar3 = FUN_800079a4(pcVar6,"SSID=",uVar7);
        if (iVar3 == 0) {
LAB_80086f5a:
          iVar3 = FUN_80029204(pcVar6,"SSID=");
          if (iVar3 != 0) {
            local_24 = 0;
          }
          FUN_800848a4(param_1,pcVar6,local_24);
        }
        else {
          uVar7 = FUN_800077b8("SSID1=");
          iVar3 = FUN_800079a4(pcVar6,"SSID1=",uVar7);
          if (iVar3 == 0) goto LAB_80086f5a;
          uVar7 = FUN_800077b8("SSID2=");
          iVar3 = FUN_800079a4(pcVar6,"SSID2=",uVar7);
          if (iVar3 == 0) goto LAB_80086f5a;
          uVar7 = FUN_800077b8("SSID3=");
          iVar3 = FUN_800079a4(pcVar6,"SSID3=",uVar7);
          if (iVar3 == 0) goto LAB_80086f5a;
          uVar7 = FUN_800077b8("SSID4=");
          iVar3 = FUN_800079a4(pcVar6,"SSID4=",uVar7);
          if (iVar3 == 0) goto LAB_80086f5a;
          uVar7 = FUN_800077b8("NetworkType=");
          iVar3 = FUN_800079a4(pcVar6,"NetworkType=",uVar7);
          if (iVar3 == 0) {
            FUN_80007068(pcVar6,0,0x200);
            if (*(char *)(param_1 + 0x80c8) == '\0') {
              pcVar8 = "NetworkType=Adhoc";
            }
            else {
              pcVar8 = "NetworkType=Infra";
            }
            FUN_800064a0(pcVar6,pcVar8);
          }
          else {
            uVar7 = FUN_800077b8("AuthMode=");
            iVar3 = FUN_800079a4(pcVar6,"AuthMode=",uVar7);
            if (iVar3 == 0) {
              FUN_80007068(pcVar6,0,0x200);
              FUN_800064a0(pcVar6,"AuthMode=");
              uVar7 = FUN_8008479c(*(undefined4 *)(param_1 + 0x8100));
              uVar4 = FUN_800847f4(uVar7);
LAB_8008703c:
              puVar10 = &DAT_80087404;
            }
            else {
              uVar7 = FUN_800077b8("EncrypType=");
              iVar3 = FUN_800079a4(pcVar6,"EncrypType=",uVar7);
              if (iVar3 == 0) {
                FUN_80007068(pcVar6,0,0x200);
                FUN_800064a0(pcVar6,"EncrypType=");
                uVar7 = FUN_800847e0(*(undefined4 *)(param_1 + 0x8104));
                uVar4 = FUN_80084868(uVar7);
                goto LAB_8008703c;
              }
              uVar7 = FUN_800077b8("WPAPSK=");
              iVar3 = FUN_800079a4(pcVar6,"WPAPSK=",uVar7);
              if (iVar3 == 0) {
LAB_800870ac:
                iVar3 = FUN_80007c44(pcVar6,"WPAPSK=");
                FUN_80084904(param_1,pcVar6,iVar3 == 0);
                goto LAB_80087236;
              }
              uVar7 = FUN_800077b8("WPAPSK1=");
              iVar3 = FUN_800079a4(pcVar6,"WPAPSK1=",uVar7);
              if (iVar3 == 0) goto LAB_800870ac;
              uVar7 = FUN_800077b8("WPAPSK2=");
              iVar3 = FUN_800079a4(pcVar6,"WPAPSK2=",uVar7);
              if (iVar3 == 0) goto LAB_800870ac;
              uVar7 = FUN_800077b8("WPAPSK3=");
              iVar3 = FUN_800079a4(pcVar6,"WPAPSK3=",uVar7);
              if (iVar3 == 0) goto LAB_800870ac;
              uVar7 = FUN_800077b8("WPAPSK4=");
              iVar3 = FUN_800079a4(pcVar6,"WPAPSK4=",uVar7);
              if (iVar3 == 0) goto LAB_800870ac;
              uVar7 = FUN_800077b8("WscConfMode=");
              iVar3 = FUN_800079a4(pcVar6,"WscConfMode=",uVar7);
              if (iVar3 == 0) {
                FUN_800064a0(pcVar6,"WscConfMode=");
                uVar4 = *local_2c;
                puVar10 = &DAT_8008744c;
              }
              else {
                uVar7 = FUN_800077b8("WscConfStatus=");
                iVar3 = FUN_800079a4(pcVar6,"WscConfStatus=",uVar7);
                if (iVar3 == 0) {
                  FUN_800064a0(pcVar6,"WscConfStatus=");
                  uVar4 = (uint)(byte)local_2c[2];
                  puVar10 = &DAT_8008744c;
                }
                else {
                  uVar7 = FUN_800077b8("DefaultKeyID=");
                  iVar3 = FUN_800079a4(pcVar6,"DefaultKeyID=",uVar7);
                  if (iVar3 != 0) {
                    iVar3 = FUN_80029204(pcVar6,&local_88);
                    if ((iVar3 == 0) || (*(char *)(param_1 + 0xb9dd) != '\0')) {
                      iVar3 = FUN_80029204(pcVar6,&local_98);
                      if ((iVar3 != 0) &&
                         ((*(char *)(param_1 + 0xb9dd) == '\0' &&
                          (local_28 = local_2c + local_2c[0x718] * 0x1d + 0x719,
                          *(int *)(param_1 + 0x8104) == 0)))) {
                        FUN_80007068(pcVar6,0,0x200);
                        uVar7 = FUN_800077b8(&local_98);
                        FUN_80006c54(pcVar6,&local_98,uVar7);
                        iVar3 = FUN_800077b8(pcVar6);
                        sVar2 = (short)local_28[0x1a];
                        if (sVar2 != 0) {
                          if ((sVar2 == 5) || (sVar2 == 0xd)) {
                            if (sVar2 != 0) {
                              iVar3 = 0;
                              puVar11 = local_28;
                              do {
                                local_18 = iVar3;
                                FUN_800064a0(pcVar6,"%s%02x",pcVar6,(char)puVar11[10]);
                                iVar3 = local_18 + 1;
                                puVar11 = (uint *)((int)puVar11 + 1);
                              } while (iVar3 < (int)(uint)(ushort)local_28[0x1a]);
                            }
                          }
                          else if ((sVar2 == 10) || (sVar2 == 0x1a)) {
                            FUN_80006c54(pcVar6 + iVar3,local_28 + 10);
                          }
                        }
                      }
                    }
                    else if (*(int *)(param_1 + 0x8104) == 0) {
                      FUN_80007068(pcVar6,0,0x200);
                      FUN_800064a0(pcVar6,&DAT_80087474,&local_88);
                    }
                    goto LAB_80087236;
                  }
                  FUN_80007068(pcVar6,0,0x200);
                  FUN_800064a0(pcVar6,"DefaultKeyID=");
                  puVar10 = &DAT_8008744c;
                  uVar4 = *(byte *)(param_1 + 0x82c4) + 1;
                }
              }
            }
            FUN_800064a0(pcVar6,puVar10,pcVar6,uVar4);
          }
        }
LAB_80087236:
        iVar3 = FUN_80029204(pcVar6,"__SkipIfNotINIC");
        if (iVar3 != 0) goto LAB_8008725c;
        uVar7 = FUN_800077b8(pcVar6);
        FUN_80095cac(local_34,pcVar6,uVar7);
        FUN_80095cac(local_34,&DAT_80081d30,1);
      } while( true );
    }
    FUN_80095c60(local_34);
  }
  goto LAB_8008727e;
LAB_8008725c:
  **(undefined1 **)(local_34 + 4) = 0;
LAB_80087264:
  FUN_80095c60(local_34);
  FUN_800995f0(&LAB_80098764_1,param_1,0,0);
  if (pcVar6 != (char *)0x0) {
    FUN_8000c778(pcVar6);
  }
LAB_8008727e:
  if (local_20 != 0) {
    FUN_8000c778(local_20);
  }
LAB_80087288:
  FUN_80095cc4(auStack_a0,0);
  return;
}


======================================================================
// FUNC FUN_80095bf0 @ 80095bf0 size=70
======================================================================

undefined4 * FUN_80095bf0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_8000c73c(0x10);
  FUN_80007068(puVar1,0,0x10);
  iVar2 = FUN_80007974(param_1,"AP_PROFILE_PATH");
  if ((iVar2 == 0) || (iVar2 = FUN_80007974(param_1,"STA_PROFILE_PATH"), iVar2 == 0)) {
    *puVar1 = 0x807d0000;
    puVar1[1] = param_3 + -0x7f830000;
    uVar3 = FUN_800077b8();
    puVar1[2] = uVar3;
    puVar1[3] = 1;
  }
  return puVar1;
}


