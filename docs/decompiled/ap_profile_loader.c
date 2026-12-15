// Decompiled AP profile loader/path helpers (v2.5.1.3):
// FUN_800e2410 @ 0x800e2410 builds and reads AP_PROFILE_PATH (or
// AP_CONCURRENT_PROFILE_PATH) with Default + per-radio sections.
// FUN_8001c140 @ 0x8001c140 opens the profile path by key.

// FUNC FUN_800e2410 @ 800e2410 size=2112
======================================================================


void FUN_800e2410(int param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined2 local_a0;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [64];
  uint local_40 [2];
  int local_38;
  char *local_34;
  uint local_30;
  char *local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  char *local_18;
  
  local_30 = param_2 & 0xff;
  local_38 = 0;
  local_24 = 0;
  local_34 = (char *)0x0;
  local_20 = (uint)*(byte *)(param_1 + 0x25cc0);
  local_1c = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  FUN_800077c8(auStack_98,0,0x14);
  if (*(byte *)(param_1 + 0x970a) < local_20) {
    return;
  }
  local_2c = "AP_PROFILE_PATH";
  iVar7 = param_1 + local_20 * 0x3300;
  if (*(char *)(param_1 + 0x6c) == '\x01') {
    local_2c = "AP_CONCURRENT_PROFILE_PATH";
  }
  FUN_80006c00(&local_a8,"Key%dStr%d=",*(byte *)(iVar7 + 0x97c0) + 1,local_20 + 1);
  FUN_80006c00(auStack_98,"Key%dType=",*(byte *)(iVar7 + 0x97c0) + 1);
  FUN_8001c28c(auStack_b0,1);
  iVar7 = FUN_8001c140(local_2c,1,local_1c);
  if (*(int *)(iVar7 + 0xc) == 0) {
    return;
  }
  FUN_800077c8(auStack_80,local_1c,0x40);
  while (iVar4 = FUN_8001c240(iVar7,auStack_80,0x40), 0 < iVar4) {
    local_24 = local_24 + iVar4;
  }
  FUN_8001ac20(0,&local_38,local_24);
  if (local_38 == 0) {
    FUN_8001c228(iVar7);
    goto LAB_800e2c32;
  }
  FUN_800077c8(local_38,0,local_24);
  FUN_8001c238(iVar7,0);
  uVar5 = FUN_8001c240(iVar7,local_38,local_24);
  FUN_8001c228(iVar7);
  if ((uVar5 == local_24) && (local_28 = FUN_8001c140(local_2c,6,0), *(int *)(local_28 + 0xc) != 0))
  {
    iVar7 = FUN_80041dd4(local_38,"Default\n");
    iVar4 = FUN_80007f18("Default\n");
    local_18 = (char *)(iVar7 + iVar4);
    FUN_8001c274(local_28,local_38,(int)local_18 - local_38);
    FUN_8001ac20(0,&local_34,0x200);
    if (local_34 != (char *)0x0) {
      do {
        iVar7 = 0;
        FUN_800077c8(local_34,0,0x200);
        for (pcVar8 = local_18; (*pcVar8 != '\0' && (*pcVar8 != '\n')); pcVar8 = pcVar8 + 1) {
          local_34[iVar7] = *pcVar8;
          iVar7 = iVar7 + 1;
        }
        local_34[iVar7] = '\0';
        if (local_24 <= (uint)((int)local_18 - local_38)) goto LAB_800e2c0c;
        iVar7 = FUN_80007f18(local_34);
        local_18 = local_18 + iVar7 + 1;
        uVar6 = FUN_80007f18("SSID=");
        iVar7 = FUN_80008104(local_34,"SSID=",uVar6);
        if (iVar7 == 0) {
LAB_800e26aa:
          iVar7 = FUN_80041dd4(local_34,"SSID=");
          FUN_800dfd58(param_1,local_34,iVar7 == 0,local_30);
        }
        else {
          uVar6 = FUN_80007f18("SSID1=");
          iVar7 = FUN_80008104(local_34,"SSID1=",uVar6);
          if (iVar7 == 0) goto LAB_800e26aa;
          uVar6 = FUN_80007f18("SSID2=");
          iVar7 = FUN_80008104(local_34,"SSID2=",uVar6);
          if (iVar7 == 0) goto LAB_800e26aa;
          uVar6 = FUN_80007f18("SSID3=");
          iVar7 = FUN_80008104(local_34,"SSID3=",uVar6);
          if (iVar7 == 0) goto LAB_800e26aa;
          uVar6 = FUN_80007f18("SSID4=");
          iVar7 = FUN_80008104(local_34,"SSID4=",uVar6);
          if (iVar7 == 0) goto LAB_800e26aa;
          uVar6 = FUN_80007f18("AuthMode=");
          iVar7 = FUN_80008104(local_34,"AuthMode=",uVar6);
          if (iVar7 == 0) {
            FUN_800077c8(local_34,0,0x200);
            FUN_80006b90(local_34,0x200,"AuthMode=");
            if ((local_30 == 0) && (*(char *)(param_1 + 0x970a) != '\0')) {
              iVar4 = param_1 + 0x9738;
              iVar7 = 0;
              do {
                if (*(char *)(iVar4 + -0x26) != '\0') {
                  if (iVar7 == 0) {
                    uVar6 = FUN_800958f4(*(undefined4 *)(iVar4 + 4));
                    pcVar8 = "%s%s";
                  }
                  else {
                    uVar6 = FUN_800958f4(*(undefined4 *)(iVar4 + 4));
                    pcVar8 = "%s;%s";
                  }
                  FUN_80006b90(local_34,0x200,pcVar8,local_34,uVar6);
                }
                iVar7 = iVar7 + 1;
                iVar4 = iVar4 + 0x3300;
              } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x970a));
            }
          }
          else {
            uVar6 = FUN_80007f18("EncrypType=");
            iVar7 = FUN_80008104(local_34,"EncrypType=",uVar6);
            if (iVar7 == 0) {
              FUN_800077c8(local_34,0,0x200);
              FUN_80006b90(local_34,0x200,"EncrypType=");
              if ((local_30 == 0) && (*(char *)(param_1 + 0x970a) != '\0')) {
                iVar4 = param_1 + 0x9738;
                iVar7 = 0;
                do {
                  if (iVar7 == 0) {
                    uVar6 = FUN_80095980(*(undefined2 *)(param_1 + 0x9740));
                    pcVar8 = "%s%s";
                  }
                  else {
                    uVar6 = FUN_80095980(*(undefined2 *)(iVar4 + 8));
                    pcVar8 = "%s;%s";
                  }
                  iVar7 = iVar7 + 1;
                  FUN_80006b90(local_34,0x200,pcVar8,local_34,uVar6);
                  iVar4 = iVar4 + 0x3300;
                } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x970a));
              }
            }
            else {
              uVar6 = FUN_80007f18("WPAPSK=");
              iVar7 = FUN_80008104(local_34,"WPAPSK=",uVar6);
              if (iVar7 != 0) {
                uVar6 = FUN_80007f18("WPAPSK1=");
                iVar7 = FUN_80008104(local_34,"WPAPSK1=",uVar6);
                if (iVar7 != 0) {
                  uVar6 = FUN_80007f18("WPAPSK2=");
                  iVar7 = FUN_80008104(local_34,"WPAPSK2=",uVar6);
                  if (iVar7 != 0) {
                    uVar6 = FUN_80007f18("WPAPSK3=");
                    iVar7 = FUN_80008104(local_34,"WPAPSK3=",uVar6);
                    if (iVar7 != 0) {
                      uVar6 = FUN_80007f18("WPAPSK4=");
                      iVar7 = FUN_80008104(local_34,"WPAPSK4=",uVar6);
                      if (iVar7 != 0) {
                        uVar6 = FUN_80007f18("WscConfMode=");
                        iVar7 = FUN_80008104(local_34,"WscConfMode=",uVar6);
                        if (iVar7 == 0) {
                          FUN_80006b90(local_34,0x200,"WscConfMode=");
                          iVar7 = 0;
                          while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x970a)) {
                            if (iVar7 == 0) {
                              pcVar8 = "%s%d";
                            }
                            else {
                              pcVar8 = "%s;%d";
                            }
                            FUN_80006b90(local_34,0x200,pcVar8,local_34,
                                         *(undefined4 *)(param_1 + iVar7 * 0x3300 + 0xa63c));
                            iVar7 = iVar7 + 1;
                          }
                        }
                        else {
                          uVar6 = FUN_80007f18("WscConfStatus=");
                          iVar7 = FUN_80008104(local_34,"WscConfStatus=",uVar6);
                          if (iVar7 == 0) {
                            FUN_80006b90(local_34,0x200,"WscConfStatus=");
                            iVar7 = 0;
                            while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x970a)) {
                              if (iVar7 == 0) {
                                pcVar8 = "%s%d";
                              }
                              else {
                                pcVar8 = "%s;%d";
                              }
                              FUN_80006b90(local_34,0x200,pcVar8,local_34,
                                           *(undefined1 *)(param_1 + iVar7 * 0x3300 + 0xa644));
                              iVar7 = iVar7 + 1;
                            }
                          }
                          else {
                            uVar6 = FUN_80007f18("DefaultKeyID=");
                            iVar7 = FUN_80008104(local_34,"DefaultKeyID=",uVar6);
                            if (iVar7 == 0) {
                              FUN_800077c8(local_34,0,0x200);
                              FUN_80006b90(local_34,0x200,"DefaultKeyID=");
                              if (local_30 == 0) {
                                bVar3 = *(char *)(param_1 + 0x970a) != '\0';
                                iVar7 = 0;
                                while (bVar3) {
                                  if (iVar7 == 0) {
                                    bVar1 = *(byte *)(param_1 + 0x97c0);
                                    pcVar8 = "%s%d";
                                  }
                                  else {
                                    bVar1 = *(byte *)(iVar7 * 0x3300 + param_1 + 0x97c0);
                                    pcVar8 = "%s;%d";
                                  }
                                  FUN_80006b90(local_34,0x200,pcVar8,local_34,bVar1 + 1);
                                  bVar3 = iVar7 + 1 < (int)(uint)*(byte *)(param_1 + 0x970a);
                                  iVar7 = iVar7 + 1;
                                }
                              }
                            }
                            else {
                              uVar6 = FUN_80007f18(auStack_98);
                              iVar7 = FUN_80008104(local_34,auStack_98,uVar6);
                              if ((iVar7 == 0) && (local_30 == 0)) {
                                if (*(int *)(param_1 + local_20 * 0x3300 + 0x9740) == 0) {
                                  local_40[0] = local_30;
                                  iVar7 = FUN_80041dd4(local_34,&DAT_800dfe9c);
                                  pcVar8 = local_34;
                                  local_34 = (char *)(iVar7 + 1);
                                  local_40[0] = CONCAT31(local_40[0]._1_3_,*local_34 + -0x30);
                                  uVar5 = 1;
                                  do {
                                    iVar7 = FUN_80041dd4(local_34,&DAT_800dfe90);
                                    if (iVar7 == 0) break;
                                    local_34 = (char *)(iVar7 + 1);
                                    if (((local_34 != (char *)0x0) || (cRam00000000 == '0')) ||
                                       (cRam00000000 == '1')) {
                                      *(char *)((int)local_40 + uVar5) = *local_34 + -0x30;
                                    }
                                    uVar5 = uVar5 + 1 & 0xff;
                                  } while (uVar5 < 4);
                                  local_34 = pcVar8;
                                  FUN_800077c8(pcVar8,0,0x200);
                                  uVar6 = FUN_80007f18(auStack_98);
                                  FUN_800073b4(local_34,auStack_98,uVar6);
                                  uVar5 = 0;
                                  if (*(char *)(param_1 + 0x970a) != '\0') {
                                    do {
                                      if (uVar5 == local_20) {
                                        FUN_80006b90(local_34,0x200,&DAT_800e2e40);
                                      }
                                      else {
                                        FUN_80006b90(local_34,0x200,&DAT_800e2e10,local_34,
                                                     *(undefined1 *)((int)local_40 + uVar5));
                                      }
                                      if ((int)local_20 < (int)(*(byte *)(param_1 + 0x970a) - 1)) {
                                        FUN_80006b90(local_34,0x200,&DAT_800e2e44);
                                      }
                                      uVar5 = uVar5 + 1 & 0xff;
                                    } while (uVar5 < *(byte *)(param_1 + 0x970a));
                                  }
                                }
                              }
                              else {
                                uVar6 = FUN_80007f18(&local_a8);
                                iVar7 = FUN_80008104(local_34,&local_a8,uVar6);
                                if ((iVar7 == 0) &&
                                   ((local_30 == 0 &&
                                    (iVar7 = param_1 + local_20 * 0x3300, local_1c = iVar7 + 0xc29c,
                                    *(int *)(iVar7 + 0x9740) == 0)))) {
                                  FUN_800077c8(local_34,0,0x200);
                                  uVar6 = FUN_80007f18(&local_a8);
                                  FUN_800073b4(local_34,&local_a8,uVar6);
                                  iVar7 = FUN_80007f18(local_34);
                                  sVar2 = *(short *)(local_1c + 0x68);
                                  if (sVar2 != 0) {
                                    if ((sVar2 == 5) || (sVar2 == 0xd)) {
                                      if (sVar2 != 0) {
                                        iVar7 = 0;
                                        iVar4 = local_1c;
                                        do {
                                          FUN_80006b90(local_34,0x200,"%s%02x",local_34,
                                                       *(undefined1 *)(iVar4 + 0x28));
                                          iVar7 = iVar7 + 1;
                                          iVar4 = iVar4 + 1;
                                        } while (iVar7 < (int)(uint)*(ushort *)(local_1c + 0x68));
                                      }
                                    }
                                    else if ((sVar2 == 10) || (sVar2 == 0x1a)) {
                                      FUN_800073b4(local_34 + iVar7,local_1c + 0x28);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LAB_800e2bde;
                      }
                    }
                  }
                }
              }
              iVar7 = FUN_800083a4(local_34,"WPAPSK=");
              FUN_800dfea0(param_1,local_34,iVar7 == 0);
            }
          }
        }
LAB_800e2bde:
        iVar7 = FUN_80041dd4(local_34,"__SkipIfNotINIC");
        if (iVar7 != 0) goto LAB_800e2c04;
        uVar6 = FUN_80007f18(local_34);
        FUN_8001c274(local_28,local_34,uVar6);
        FUN_8001c274(local_28,&DAT_800dbfa8,1);
      } while( true );
    }
    FUN_8001c228(local_28);
    goto LAB_800e2c1e;
  }
  goto LAB_800e2c28;
LAB_800e2c04:
  **(undefined1 **)(local_28 + 4) = 0;
LAB_800e2c0c:
  FUN_8001c228(local_28);
  FUN_80021180(&LAB_8002044c_1,param_1,0,0);
LAB_800e2c1e:
  if (local_34 != (char *)0x0) {
    FUN_8001ac34(0);
  }
LAB_800e2c28:
  if (local_38 != 0) {
    FUN_8001ac34(0);
  }
LAB_800e2c32:
  FUN_8001c28c(auStack_b0,0);
  return;
}


======================================================================
// FUNC FUN_8001c140 @ 8001c140 size=126
======================================================================


int * FUN_8001c140(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_8000dea0(0x10);
  FUN_800077c8(piVar1,0,0x10);
  iVar2 = FUN_800080d4(param_1,"AP_PROFILE_PATH");
  if ((iVar2 == 0) || (iVar2 = FUN_800080d4(param_1,"STA_PROFILE_PATH"), iVar2 == 0)) {
    if (DAT_80135ac8 == '\x01') {
      iVar2 = -0x7f030000;
    }
    else {
      iVar2 = -0x7f830000;
    }
    *piVar1 = iVar2;
    piVar1[1] = *piVar1 + param_3;
    iVar2 = FUN_80007f18();
    piVar1[2] = iVar2;
    piVar1[3] = 1;
  }
  iVar2 = FUN_800080d4(param_1,"AP_CONCURRENT_PROFILE_PATH");
  if ((iVar2 == 0) || (iVar2 = FUN_800080d4(param_1,"STA_CONCURRENT_PROFILE_PATH"), iVar2 == 0)) {
    param_3 = _DAT_80135acc + param_3;
    *piVar1 = _DAT_80135acc;
    piVar1[1] = param_3;
    iVar2 = FUN_80007f18();
    piVar1[2] = iVar2;
    piVar1[3] = 1;
  }
  return piVar1;
}


