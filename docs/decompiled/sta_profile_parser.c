// Decompiled STA profile parser (v2.4.0.9, raw offset 0x28588, VA 0x80029588).
// Ghidra 12.1.2, MIPS:LE:32:default, image base 0x80001000.
// Parses the INI-like profile text (STA_PROFILE_PATH) into pAd.

// FUNC FUN_80029588 @ 80029588 size=11384
======================================================================


undefined4 FUN_80029588(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  uint *puVar15;
  undefined1 auStack_b0 [32];
  undefined1 local_90 [8];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [16];
  uint local_58 [2];
  undefined1 *local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_18;
  
  iVar4 = FUN_8000c73c(0x800);
  if (iVar4 == 0) {
    return 1;
  }
  iVar5 = FUN_800292c8("MacAddress",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    FUN_800237e0(param_1,iVar4);
  }
  iVar5 = FUN_800292c8("CountryRegion",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    FUN_80023404(param_1,iVar4,1);
  }
  iVar5 = FUN_800292c8("CountryRegionABand",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    FUN_80023404(param_1,iVar4,0);
    FUN_80005324("CountryRegionABand=%d\n",*(undefined1 *)(param_1 + 0xba3d));
  }
  iVar5 = FUN_800292c8("CountryCode",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    FUN_80006c54(param_1 + 0xba39,iVar4,2);
    *(undefined1 *)(param_1 + 0xba3b) = 0x20;
    iVar5 = FUN_800077b8(param_1 + 0xba39);
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0xba38) = 1;
    }
  }
  iVar5 = FUN_800292c8(&DAT_8002c2d0,iVar4,0x100,param_2,0);
  if ((iVar5 != 0) && (uVar6 = FUN_800077b8(iVar4), uVar6 < 0x21)) {
    local_50 = (undefined1 *)(param_1 + 0xba78);
    uVar1 = FUN_800077b8(iVar4);
    *local_50 = uVar1;
    FUN_80007068(param_1 + 0xba58,0,0x20);
    FUN_80006c54(param_1 + 0xba58,iVar4,*local_50);
    local_18 = (undefined1 *)(param_1 + 0xba79);
    *local_18 = *local_50;
    FUN_80007068(param_1 + 0xba7a,0,0x20);
    FUN_80006c54(param_1 + 0xba7a,iVar4,*local_18);
    local_18 = (undefined1 *)(param_1 + 0x24df0);
    *local_18 = *local_50;
    FUN_80007068(param_1 + 0x24dd0,0,0x20);
    FUN_80006c54(param_1 + 0x24dd0,iVar4,*local_18);
    local_18 = (undefined1 *)(param_1 + 0x24dc9);
    *local_18 = *local_50;
    FUN_80007068(param_1 + 0x24da9,0,0x20);
    FUN_80006c54(param_1 + 0x24da9,iVar4,*local_18);
  }
  iVar5 = FUN_800292c8("NetworkType",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 0xb77c8) = 1;
    iVar5 = FUN_80007974(iVar4,"Adhoc");
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x80c8) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x80c8) = 1;
    }
    *(undefined1 *)(param_1 + 0x82d1) = 0;
  }
  iVar5 = FUN_800292c8("Channel",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xbaa8) = uVar1;
  }
  iVar5 = FUN_800292c8("WirelessMode",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    FUN_800234e8(param_1,iVar4);
  }
  iVar5 = FUN_800292c8("BasicRate",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbae0) = uVar7;
  }
  iVar5 = FUN_800292c8("BeaconPeriod",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar6 = FUN_80005560(iVar4,0,10);
    uVar6 = uVar6 & 0xffff;
    if (0x3d4 < uVar6 - 0x14) {
      uVar6 = 100;
    }
    *(short *)(param_1 + 0xbaa6) = (short)uVar6;
  }
  iVar5 = FUN_800292c8("FreqDelta",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    bVar2 = FUN_80005560(iVar4,0,10);
    *(byte *)(param_1 + 0x7834) = bVar2;
    if (0x20 < bVar2) {
      *(undefined1 *)(param_1 + 0x7834) = 0;
    }
  }
  iVar5 = FUN_800292c8("DfsOutdoor",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbbb4) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbbb4) = 1;
    }
  }
  iVar5 = FUN_800292c8("SymRoundFromCfg",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0x15140) = uVar1;
    *(undefined1 *)(param_1 + 0x15141) = 1;
  }
  iVar5 = FUN_800292c8("BusyIdleFromCfg",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0x150ba) = uVar1;
    *(undefined1 *)(param_1 + 0x150bb) = 1;
  }
  iVar5 = FUN_800292c8("DfsRssiHighFromCfg",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbf6c) = uVar7;
    *(undefined1 *)(param_1 + 0xbf74) = 1;
  }
  iVar5 = FUN_800292c8("DfsRssiLowFromCfg",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbf70) = uVar7;
    *(undefined1 *)(param_1 + 0xbf75) = 1;
  }
  iVar5 = FUN_800292c8("DFSParamFromConfig",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xbff9) = uVar1;
  }
  uVar6 = 0;
  do {
    iVar5 = (int)uVar6 >> 2;
    if (iVar5 == 0) {
      pcVar12 = "FCCParamCh%d";
LAB_80029b7a:
      FUN_800064a0(auStack_b0,pcVar12,uVar6 & 3);
    }
    else {
      if (iVar5 == 1) {
        pcVar12 = "CEParamCh%d";
        goto LAB_80029b7a;
      }
      if (iVar5 == 2) {
        pcVar12 = "JAPParamCh%d";
        goto LAB_80029b7a;
      }
      if (iVar5 == 3) {
        pcVar12 = "JAPW53ParamCh%d";
        goto LAB_80029b7a;
      }
    }
    iVar5 = FUN_800292c8(auStack_b0,iVar4,0x80,param_2,1);
    if (iVar5 != 0) {
      local_58[1] = 0;
      iVar5 = FUN_80029248(iVar4,&DAT_8002c4c8);
      while (iVar5 != 0) {
        uVar7 = FUN_80005560(iVar5,0,10);
        uVar1 = (undefined1)uVar7;
        uVar11 = (undefined2)uVar7;
        switch(local_58[1]) {
        case 0:
          *(undefined1 *)(uVar6 * 0x24 + param_1 + 0xbffd) = uVar1;
          break;
        case 1:
          iVar5 = uVar6 * 0x24 + param_1;
          *(undefined2 *)(iVar5 + 0xbffe) = uVar11;
          *(undefined1 *)(iVar5 + 0xbffc) = 1;
          break;
        case 2:
          *(undefined2 *)(uVar6 * 0x24 + param_1 + 0xc000) = uVar11;
          break;
        case 3:
          *(undefined2 *)(uVar6 * 0x24 + param_1 + 0xc002) = uVar11;
          break;
        case 4:
          *(undefined2 *)(uVar6 * 0x24 + param_1 + 0xc004) = uVar11;
          break;
        case 5:
          *(undefined2 *)(uVar6 * 0x24 + param_1 + 0xc006) = uVar11;
          break;
        case 6:
          *(undefined1 *)(uVar6 * 0x24 + param_1 + 0xc008) = uVar1;
          break;
        case 7:
          iVar5 = 0xc008;
          goto LAB_80029cc6;
        case 8:
          iVar5 = 0xc008;
          goto LAB_80029cb2;
        case 9:
          *(undefined1 *)(uVar6 * 0x24 + param_1 + 0xc014) = uVar1;
          break;
        case 10:
          iVar5 = 0xc010;
LAB_80029cb2:
          *(undefined4 *)(uVar6 * 0x24 + param_1 + iVar5 + 8) = uVar7;
          break;
        case 0xb:
          iVar5 = 0xc018;
LAB_80029cc6:
          *(undefined4 *)(uVar6 * 0x24 + param_1 + iVar5 + 4) = uVar7;
        }
        iVar5 = FUN_80029248(0,&DAT_8002c4c8);
        local_58[1] = local_58[1] + 1;
      }
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x10);
  iVar5 = FUN_800292c8("TxPower",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbb10) = uVar7;
    *(undefined4 *)(param_1 + 0xbb14) = uVar7;
  }
  iVar5 = FUN_800292c8("BGProtection",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      *(undefined4 *)(param_1 + 0xbb34) = 1;
    }
    else {
      if (iVar5 == 2) {
        uVar7 = 2;
      }
      else {
        uVar7 = 0;
      }
      *(undefined4 *)(param_1 + 0xbb34) = uVar7;
    }
  }
  iVar5 = FUN_800292c8("TxPreamble",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      *(undefined4 *)(param_1 + 0xbb2c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xbb2c) = 0;
    }
  }
  iVar5 = FUN_800292c8("RTSThreshold",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (0x92a < iVar5 - 1U) {
      iVar5 = 0x92b;
    }
    *(short *)(param_1 + 0xbb0a) = (short)iVar5;
  }
  iVar5 = FUN_800292c8("FragThreshold",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar6 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xbb30) = 0;
    if (uVar6 - 0x100 < 0x82b) {
      if ((uVar6 & 1) != 0) {
        uVar6 = uVar6 - 1;
      }
      *(short *)(param_1 + 0xbb0c) = (short)uVar6;
    }
    else {
      *(undefined2 *)(param_1 + 0xbb0c) = 0x92a;
      *(undefined1 *)(param_1 + 0xbb30) = 1;
    }
  }
  iVar5 = FUN_800292c8("TxBurst",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbb39) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbb39) = 1;
    }
  }
  iVar5 = FUN_800292c8("PktAggregate",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbb3a) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbb3a) = 1;
    }
    *(undefined1 *)(param_1 + 0xbb3b) = *(undefined1 *)(param_1 + 0xbb3a);
  }
  local_4c = 0;
  iVar5 = FUN_800292c8("WmmCapable",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,local_4c,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbb45) = (undefined1)local_4c;
    }
    else {
      *(undefined1 *)(param_1 + 0xbb45) = 1;
      local_4c = 1;
    }
  }
  iVar5 = FUN_800292c8("DLSCapable",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbb78) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbb78) = 1;
    }
  }
  iVar5 = FUN_800292c8("AckPolicy",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    local_2c = 0;
    iVar5 = FUN_80029248(iVar4,&DAT_8002c4c8);
    if (iVar5 != 0) {
      iVar14 = param_1 + 0xbb70;
      do {
        uVar1 = FUN_80005560(iVar5,0,10);
        *(undefined1 *)(iVar14 + 4) = uVar1;
        iVar5 = FUN_80029248(0,&DAT_8002c4c8);
        local_2c = local_2c + 1;
        iVar14 = iVar14 + 1;
      } while (iVar5 != 0);
    }
  }
  if (local_4c != 0) {
    iVar5 = FUN_800292c8("APSDCapable",iVar4,10,param_2,1);
    if (iVar5 != 0) {
      iVar5 = FUN_80005560(iVar4,0,10);
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0xbae4) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0xbae4) = 1;
      }
    }
    iVar5 = FUN_800292c8("MaxSPLength",iVar4,10,param_2,1);
    if (iVar5 != 0) {
      uVar1 = FUN_80005560(iVar4,0,10);
      *(undefined1 *)(param_1 + 0xbaf8) = uVar1;
    }
    iVar5 = FUN_800292c8("APSDAC",iVar4,0x20,param_2,1);
    if (iVar5 != 0) {
      local_28 = 0;
      iVar5 = FUN_80029248(iVar4,&DAT_8002c4c8);
      while (iVar14 = local_28, iVar5 != 0) {
        uVar1 = FUN_80005560(iVar5,0,10);
        local_90[iVar14] = uVar1;
        iVar5 = FUN_80029248(0,&DAT_8002c4c8);
        local_28 = local_28 + 1;
      }
      *(undefined1 *)(param_1 + 0xbae6) = local_90[0];
      *(undefined1 *)(param_1 + 0xbae7) = local_90[1];
      *(undefined1 *)(param_1 + 0xbae8) = local_90[2];
      *(undefined1 *)(param_1 + 0xbae9) = local_90[3];
      *(undefined1 *)(param_1 + 0xbaee) = local_90[0];
      *(undefined1 *)(param_1 + 0xbaef) = local_90[1];
      *(undefined1 *)(param_1 + 0xbaf0) = local_90[2];
      *(undefined1 *)(param_1 + 0xbaf1) = local_90[3];
    }
  }
  iVar5 = FUN_800292c8("ShortSlot",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    FUN_8002352c(param_1,iVar4);
  }
  iVar5 = FUN_800292c8("ITxBfEn",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    bVar2 = FUN_80005560(iVar4,0,10);
    *(byte *)(param_1 + 0xbafd) = *(byte *)(param_1 + 0xbafd) & 0xfd | (bVar2 & 1) << 1;
    FUN_800cb748(param_1);
  }
  iVar5 = FUN_800292c8("ETxBfEnCond",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    *(int *)(param_1 + 0x1522c) = iVar5;
    if (*(int *)(param_1 + 0x1522c) == 0) {
      bVar2 = *(byte *)(param_1 + 0xbafd) & 0xfb;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xbafd) | 4;
    }
    *(byte *)(param_1 + 0xbafd) = bVar2;
    FUN_800cb748(param_1);
  }
  iVar5 = FUN_800292c8("ITxBfTimeout",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0x15224) = uVar7;
  }
  iVar5 = FUN_800292c8("ETxBfTimeout",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0x15228) = uVar7;
  }
  iVar5 = FUN_800292c8("ETxBfNoncompress",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0x15230) = uVar1;
  }
  iVar5 = FUN_800292c8("ETxBfIncapable",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0x15231) = uVar1;
  }
  iVar5 = FUN_800292c8("PreAntSwitch",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    local_48 = param_1 + 0x151fb;
    iVar5 = FUN_80005560(iVar4,0,10);
    *(bool *)local_48 = iVar5 != 0;
  }
  iVar5 = FUN_800292c8("PhyRateLimit",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0x151fc) = uVar7;
  }
  iVar5 = FUN_800292c8("FineAGC",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    local_44 = param_1 + 0x15200;
    iVar5 = FUN_80005560(iVar4,0,10);
    *(bool *)local_44 = iVar5 != 0;
  }
  iVar5 = FUN_800292c8("StreamMode",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0x15208) = uVar1;
  }
  local_24 = 0;
  local_30 = param_1;
  do {
    FUN_800064a0(auStack_88,"StreamModeMac%d",local_24);
    iVar5 = FUN_800292c8(auStack_88,iVar4,0x800,param_2,1);
    if ((iVar5 != 0) && (iVar5 = FUN_800077b8(iVar4), iVar5 == 0x11)) {
      iVar5 = 0;
      do {
        iVar14 = local_30 + iVar5;
        iVar5 = iVar5 + 1;
        FUN_80014538(iVar4,iVar14 + 0x15209,1);
        iVar4 = iVar4 + 3;
      } while (iVar5 < 6);
    }
    local_24 = local_24 + 1;
    local_30 = local_30 + 6;
  } while (local_24 < 4);
  iVar5 = FUN_800292c8("DebugFlags",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,0x10);
    *(undefined4 *)(param_1 + 0x15234) = uVar7;
  }
  iVar14 = FUN_800292c8("IEEE80211H",iVar4,10,param_2,1);
  iVar5 = iVar4;
  if (iVar14 != 0) {
    while (iVar5 = FUN_80029248(iVar5,&DAT_8002c4c8), iVar5 != 0) {
      iVar5 = FUN_80005560(iVar5,0,10);
      *(bool *)(param_1 + 0xbb3c) = iVar5 != 0;
      iVar5 = 0;
    }
  }
  iVar5 = FUN_800292c8("CSPeriod",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbb89) = 0;
    }
    else {
      uVar1 = FUN_80005560(iVar4,0,10);
      *(undefined1 *)(param_1 + 0xbb89) = uVar1;
    }
  }
  iVar5 = FUN_800292c8("DfsLowerLimit",iVar4,10,param_2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_80005560(iVar4,0,10), iVar5 != 0)) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbba0) = uVar7;
  }
  iVar5 = FUN_800292c8("DfsUpperLimit",iVar4,10,param_2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_80005560(iVar4,0,10), iVar5 != 0)) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbba4) = uVar7;
  }
  iVar5 = FUN_800292c8("FixDfsLimit",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbba8) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbba8) = 1;
    }
  }
  iVar5 = FUN_800292c8("LongPulseRadarTh",iVar4,10,param_2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_80005560(iVar4,0,10), iVar5 != 0)) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xbb9c) = uVar1;
  }
  iVar5 = FUN_800292c8("AvgRssiReq",iVar4,10,param_2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_80005560(iVar4,0,10), iVar5 != 0)) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xbb9d) = uVar1;
  }
  iVar5 = FUN_800292c8("RDRegion",iVar4,0x80,param_2,1);
  if (iVar5 == 0) {
    *(undefined1 *)(param_1 + 0xbb8d) = 0;
    *(undefined1 *)(param_1 + 0xbb98) = 0xd;
  }
  else {
    iVar5 = FUN_800079a4(iVar4,"JAP_W53",7);
    if ((iVar5 == 0) || (iVar5 = FUN_800079a4(iVar4,"jap_w53",7), iVar5 == 0)) {
      *(undefined1 *)(param_1 + 0xbb8d) = 3;
      uVar1 = 0xf;
    }
    else {
      iVar5 = FUN_800079a4(iVar4,"JAP_W56",7);
      if ((iVar5 == 0) || (iVar5 = FUN_800079a4(iVar4,"jap_w56",7), iVar5 == 0)) {
        uVar1 = 4;
LAB_8002a886:
        *(undefined1 *)(param_1 + 0xbb8d) = uVar1;
        uVar1 = 0xd;
      }
      else {
        iVar5 = FUN_800079a4(iVar4,&DAT_8002c8fc,3);
        if ((iVar5 == 0) || (iVar5 = FUN_800079a4(iVar4,&DAT_8002c900,3), iVar5 == 0)) {
          uVar1 = 2;
        }
        else {
          iVar5 = FUN_800079a4(iVar4,&DAT_8002c904,3);
          if ((iVar5 != 0) && (iVar5 = FUN_800079a4(iVar4,&DAT_8002c908,3), iVar5 != 0)) {
            iVar5 = FUN_800079a4(iVar4,&DAT_8002c90c,2);
            if (iVar5 != 0) {
              FUN_800079a4(iVar4,&DAT_8002c910,2);
            }
            uVar1 = 0;
            goto LAB_8002a886;
          }
          uVar1 = 1;
        }
        *(undefined1 *)(param_1 + 0xbb8d) = uVar1;
        uVar1 = 5;
      }
    }
    *(undefined1 *)(param_1 + 0xbb98) = uVar1;
  }
  iVar5 = FUN_800292c8("WirelessEvent",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf15) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf15) = 1;
    }
  }
  iVar5 = FUN_800292c8("WiFiTest",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf16) = 0;
    }
    else {
      uVar1 = FUN_80005560(iVar4,0,10);
      *(undefined1 *)(param_1 + 0xbf16) = uVar1;
    }
  }
  iVar5 = FUN_800292c8("AuthMode",iVar4,0x80,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80007974(iVar4,"WEPAUTO");
    if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,"wepauto"), iVar5 == 0)) {
      uVar7 = 2;
LAB_8002aa82:
      *(undefined4 *)(param_1 + 0x8100) = uVar7;
    }
    else {
      iVar5 = FUN_80007974(iVar4,"SHARED");
      if ((iVar5 != 0) && (iVar5 = FUN_80007974(iVar4,"shared"), iVar5 != 0)) {
        iVar5 = FUN_80007974(iVar4,"WPAPSK");
        if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,"wpapsk"), iVar5 == 0)) {
          uVar7 = 4;
        }
        else {
          iVar5 = FUN_80007974(iVar4,"WPANONE");
          if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,"wpanone"), iVar5 == 0)) {
            uVar7 = 5;
          }
          else {
            iVar5 = FUN_80007974(iVar4,"WPA2PSK");
            if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,"wpa2psk"), iVar5 == 0)) {
              uVar7 = 7;
            }
            else {
              iVar5 = FUN_80007974(iVar4,&DAT_8002c9c0);
              if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,&DAT_8002c9c4), iVar5 == 0)) {
                uVar7 = 3;
              }
              else {
                iVar5 = FUN_80007974(iVar4,&DAT_8002c9c8);
                if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,&DAT_8002c9d0), iVar5 == 0)) {
                  uVar7 = 6;
                }
                else {
                  uVar7 = 0;
                }
              }
            }
          }
        }
        goto LAB_8002aa82;
      }
      *(undefined4 *)(param_1 + 0x8100) = 1;
    }
    *(undefined1 *)(param_1 + 0x82c5) = 2;
  }
  iVar5 = FUN_800292c8("EncrypType",iVar4,0x80,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80007974(iVar4,&DAT_8002c9f8);
    if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,&DAT_8002c9fc), iVar5 == 0)) {
      uVar7 = 0;
LAB_8002ab2c:
      *(undefined4 *)(param_1 + 0x8104) = uVar7;
    }
    else {
      iVar5 = FUN_80007974(iVar4,&DAT_8002ca00);
      if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,&DAT_8002ca08), iVar5 == 0)) {
        uVar7 = 4;
        goto LAB_8002ab2c;
      }
      iVar5 = FUN_80007974(iVar4,&DAT_8002ca10);
      if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,&DAT_8002ca14), iVar5 == 0)) {
        uVar7 = 6;
        goto LAB_8002ab2c;
      }
      *(undefined4 *)(param_1 + 0x8104) = 1;
    }
    *(undefined4 *)(param_1 + 0x810c) = *(undefined4 *)(param_1 + 0x8104);
    *(undefined1 *)(param_1 + 0x8110) = 0;
    *(undefined4 *)(param_1 + 0x8108) = *(undefined4 *)(param_1 + 0x8104);
  }
  iVar5 = FUN_800292c8("WPAPSK",iVar4,0x200,param_2,0);
  if (iVar5 != 0) {
    iVar5 = FUN_800077b8(iVar4);
    *(undefined1 *)(iVar4 + iVar5) = 0;
    iVar5 = *(int *)(param_1 + 0x8100);
    if (((iVar5 == 4) || (iVar5 == 7)) || (iVar14 = 0, iVar5 == 5)) {
      iVar14 = FUN_800236b0(param_1,iVar4,param_1 + 0xba58,*(undefined1 *)(param_1 + 0xba78),
                            param_1 + 0x815c);
    }
    if (iVar14 == 1) {
      FUN_800108fc(param_1 + 0x8118,0x40);
      uVar7 = FUN_800077b8(iVar4);
      FUN_8001447c(param_1 + 0x8118,iVar4,uVar7);
      uVar7 = FUN_800077b8(iVar4);
      *(undefined4 *)(param_1 + 0x8158) = uVar7;
      iVar5 = *(int *)(param_1 + 0x8100);
      if ((iVar5 == 4) || (iVar5 == 7)) {
        uVar1 = 1;
LAB_8002ac30:
        *(undefined1 *)(param_1 + 0x82d1) = uVar1;
      }
      else if (iVar5 == 5) {
        uVar1 = 0;
        goto LAB_8002ac30;
      }
      FUN_80007068(param_1 + 0xb895,0,0x40);
      local_40 = (undefined4 *)(param_1 + 0xb8d8);
      *local_40 = 0;
      uVar6 = FUN_800077b8(iVar4);
      if ((7 < uVar6) && (uVar6 = FUN_800077b8(iVar4), uVar6 < 0x41)) {
        uVar7 = FUN_800077b8(iVar4);
        FUN_80006c54(param_1 + 0xb895,iVar4,uVar7);
        uVar7 = FUN_800077b8(iVar4);
        *local_40 = uVar7;
      }
    }
  }
  FUN_80007068(local_58,0,4);
  iVar5 = FUN_800292c8("DefaultKeyID",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 - 1U < 4) {
      *(char *)(param_1 + 0x82c4) = (char)(iVar5 - 1U);
    }
    else {
      *(undefined1 *)(param_1 + 0x82c4) = 0;
    }
  }
  local_3c = 0;
  do {
    local_38 = local_3c + 1;
    FUN_800064a0(auStack_68,"Key%dType",local_38);
    iVar5 = FUN_800292c8(auStack_68,iVar4,0x80,param_2,1);
    if (iVar5 != 0) {
      local_20 = 0;
      iVar5 = FUN_80029248(iVar4,&DAT_8002c4c8);
      while (iVar5 != 0) {
        if (local_20 < 1) {
          puVar15 = local_58 + local_20;
          uVar6 = FUN_80005560(iVar5,0,10);
          *puVar15 = uVar6;
        }
        iVar5 = FUN_80029248(0,&DAT_8002c4c8);
        local_20 = local_20 + 1;
      }
      FUN_800064a0(auStack_68,"Key%dStr",local_38);
      iVar5 = FUN_800292c8(auStack_68,iVar4,0x80,param_2,0);
      uVar6 = local_58[0];
      if (iVar5 != 0) {
        iVar5 = FUN_800077b8(iVar4);
        if (((uVar6 < 2) && (((uVar6 != 0 || (iVar5 == 10)) || (iVar5 == 0x1a)))) &&
           (((uVar6 != 1 || (iVar5 == 5)) || (iVar5 == 0xd)))) {
          FUN_8002355c(param_1,iVar4,param_1 + local_3c * 0x49 + 0xb744c,local_3c);
        }
        else {
          FUN_80005324("Key%dStr is Invalid key length(%ld) or Type(%ld)\n",local_38,iVar5,uVar6);
        }
      }
    }
    local_3c = local_38;
  } while (local_38 < 4);
  iVar5 = FUN_800292c8("HT_PROTECT",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf07) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf07) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_MIMOPSEnable",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf08) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf08) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_MIMOPSMode",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    FUN_80005560(iVar4,0,10);
    *(byte *)(param_1 + 0xbb1f) = *(byte *)(param_1 + 0xbb1f) | 3;
  }
  iVar5 = FUN_800292c8("HT_BADecline",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf09) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf09) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_DisableReordering",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf0a) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf0a) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_AutoBA",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      bVar2 = *(byte *)(param_1 + 0xbb1e) & 0xf8;
      bVar9 = 4;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xbb1e) & 0xf9 | 1;
      bVar9 = 2;
    }
    *(byte *)(param_1 + 0xbb1e) = bVar2 | bVar9;
    pbVar13 = (byte *)(param_1 + 0xbb22);
    bVar2 = *pbVar13;
    bVar9 = *(byte *)(param_1 + 0xbb1e) & 1;
    *pbVar13 = bVar2 & 0xfe | bVar9;
    *pbVar13 = bVar2 & 0xf8 | bVar9 | *(byte *)(param_1 + 0xbb1e) & 6;
  }
  iVar5 = FUN_800292c8("HT_HTC",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xb7880) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb7880) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_LinkAdapt",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xb7889) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb7889) = 1;
      *(undefined1 *)(param_1 + 0xb7880) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_RDG",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbb44) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb7880) = 1;
      *(undefined1 *)(param_1 + 0xbb44) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_AMSDU",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      bVar2 = *(byte *)(param_1 + 0xbb1e) & 0xbf;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xbb1e) | 0x40;
    }
    *(byte *)(param_1 + 0xbb1e) = bVar2;
  }
  iVar5 = FUN_800292c8("HT_MpduDensity",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    uVar6 = FUN_80005560(iVar4,0,10);
    if (uVar6 < 8) {
      *(byte *)(param_1 + 0xbb1e) = *(byte *)(param_1 + 0xbb1e) & 199 | (byte)((uVar6 & 7) << 3);
    }
    else {
      *(byte *)(param_1 + 0xbb1e) = *(byte *)(param_1 + 0xbb1e) & 199 | 0x20;
    }
  }
  iVar5 = FUN_800292c8("HT_BAWinSize",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 - 1U < 0x40) {
      *(char *)(param_1 + 0xbb20) = (char)iVar5;
      *(char *)(param_1 + 0xbb1c) = (char)iVar5;
    }
    else {
      *(undefined1 *)(param_1 + 0xbb20) = 0x40;
      *(undefined1 *)(param_1 + 0xbb1c) = 0x40;
    }
  }
  iVar5 = FUN_800292c8("HT_GI",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      bVar2 = *(byte *)(param_1 + 0xbafd) | 0x10;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xbafd) & 0xef;
    }
    *(byte *)(param_1 + 0xbafd) = bVar2;
  }
  iVar5 = FUN_800292c8("HT_OpMode",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      *(byte *)(param_1 + 0xbafe) = *(byte *)(param_1 + 0xbafe) | 1;
    }
    else {
      *(byte *)(param_1 + 0xbafe) = *(byte *)(param_1 + 0xbafe) & 0xfe;
    }
  }
  iVar5 = FUN_800292c8("FixedTxMode",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    bVar2 = FUN_80023760(iVar4);
    *(byte *)(param_1 + 0xb947) = *(byte *)(param_1 + 0xb947) & 0xe7 | (bVar2 & 3) << 3;
  }
  iVar5 = FUN_800292c8("HT_BW",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      bVar2 = *(byte *)(param_1 + 0xbafd) | 8;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xbafd) & 0xf7;
    }
    *(byte *)(param_1 + 0xbafd) = bVar2;
  }
  iVar5 = FUN_800292c8("HT_EXTCHA",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(byte *)(param_1 + 0xbafe) = *(byte *)(param_1 + 0xbafe) | 6;
    }
    else {
      *(byte *)(param_1 + 0xbafe) = *(byte *)(param_1 + 0xbafe) & 0xf9 | 2;
    }
  }
  iVar5 = FUN_800292c8("HT_MCS",iVar4,0x32,param_2,1);
  if (iVar5 != 0) {
    uVar6 = FUN_80005560(iVar4,0,10);
    if ((uVar6 < 0x18) || (uVar6 == 0x20)) {
      *(byte *)(param_1 + 0xb946) = *(byte *)(param_1 + 0xb946) & 0x80 | (byte)uVar6 & 0x7f;
      *(undefined1 *)(param_1 + 0xb95a) = 0;
    }
    else {
      *(byte *)(param_1 + 0xb946) = *(byte *)(param_1 + 0xb946) & 0x80 | 0x21;
      *(undefined1 *)(param_1 + 0xb95a) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_STBC",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      bVar2 = *(byte *)(param_1 + 0xbafd) | 0x20;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xbafd) & 0xdf;
    }
    *(byte *)(param_1 + 0xbafd) = bVar2;
  }
  iVar5 = FUN_800292c8("HT_40MHZ_INTOLERANT",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xbf0b) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf0b) = 1;
    }
  }
  iVar5 = FUN_800292c8("HT_TxStream",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0xbf17) = 1;
    }
    else if (iVar5 == 2) {
      *(undefined1 *)(param_1 + 0xbf17) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf17) = 3;
      if (*(uint *)(param_1 + 0x6edc) < 0x28830300) {
        *(undefined1 *)(param_1 + 0xbf17) = 2;
      }
    }
  }
  iVar5 = FUN_800292c8("HT_RxStream",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0xbf18) = 1;
    }
    else if (iVar5 == 2) {
      *(undefined1 *)(param_1 + 0xbf18) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0xbf18) = 3;
      if (*(uint *)(param_1 + 0x6edc) < 0x28830300) {
        *(undefined1 *)(param_1 + 0xbf18) = 2;
      }
    }
  }
  iVar5 = FUN_800292c8("HT_DisallowTKIP",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0x151f9) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x151f9) = 0;
    }
  }
  iVar5 = FUN_800292c8("OBSSScanParam",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    local_34 = 0;
    iVar5 = FUN_80029248(iVar4,&DAT_8002c4c8);
    while (iVar5 != 0) {
      iVar5 = FUN_80005560(iVar5,0,10);
      uVar11 = (undefined2)iVar5;
      switch(local_34) {
      case 0:
        if (iVar5 - 5U < 0x3e4) {
          *(undefined2 *)(param_1 + 0xbc62) = uVar11;
        }
        else {
          pcVar12 = 
          "Invalid OBSSScanParam for Dot11OBssScanPassiveDwell(%d), should in range 5~1000\n";
LAB_8002b824:
          FUN_80005324(pcVar12);
        }
        break;
      case 1:
        if (0x3de < iVar5 - 10U) {
          pcVar12 = 
          "Invalid OBSSScanParam for Dot11OBssScanActiveDwell(%d), should in range 10~1000\n";
          goto LAB_8002b824;
        }
        *(undefined2 *)(param_1 + 0xbc64) = uVar11;
        break;
      case 2:
        *(undefined2 *)(param_1 + 0xbc66) = uVar11;
        break;
      case 3:
        if (0x2648 < iVar5 - 200U) {
          pcVar12 = 
          "Invalid OBSSScanParam for Dot11OBssScanPassiveTotalPerChannel(%d), should in range 200~10000\n"
          ;
          goto LAB_8002b824;
        }
        *(undefined2 *)(param_1 + 0xbc68) = uVar11;
        break;
      case 4:
        if (0x26fc < iVar5 - 0x14U) {
          pcVar12 = 
          "Invalid OBSSScanParam for Dot11OBssScanActiveTotalPerChannel(%d), should in range 20~10000\n"
          ;
          goto LAB_8002b824;
        }
        *(undefined2 *)(param_1 + 0xbc6a) = uVar11;
        break;
      case 5:
        puVar8 = (undefined2 *)(param_1 + 0xbc6c);
        goto LAB_8002b818;
      case 6:
        puVar8 = (undefined2 *)(param_1 + 0xbc6e);
LAB_8002b818:
        *puVar8 = uVar11;
      }
      iVar5 = FUN_80029248(0,&DAT_8002c4c8);
      local_34 = local_34 + 1;
    }
    if (local_34 != 7) {
      FUN_80005324("Wrong OBSSScanParamtetrs format in dat file!!!!! Use default value.\n");
      *(undefined2 *)(param_1 + 0xbc62) = 0x14;
      *(undefined2 *)(param_1 + 0xbc64) = 10;
      *(undefined2 *)(param_1 + 0xbc66) = 300;
      *(undefined2 *)(param_1 + 0xbc68) = 200;
      *(undefined2 *)(param_1 + 0xbc6a) = 0x14;
      *(undefined2 *)(param_1 + 0xbc6c) = 5;
      *(undefined2 *)(param_1 + 0xbc6e) = 0x19;
    }
    *(uint *)(param_1 + 0xbc70) =
         (uint)*(ushort *)(param_1 + 0xbc66) * (uint)*(ushort *)(param_1 + 0xbc6c);
  }
  iVar5 = FUN_800292c8("Bss2040Coexist",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    *(bool *)(param_1 + 0xbc28) = iVar5 == 1;
  }
  iVar5 = FUN_800292c8("HT_BSSCoexistence",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    *(bool *)(param_1 + 0xbc28) = iVar5 == 1;
  }
  iVar5 = FUN_800292c8("HT_BSSCoexApCntThr",iVar4,0x19,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xbc29) = uVar1;
  }
  iVar5 = FUN_800292c8("CarrierDetect",iVar4,0x80,param_2,1);
  if (iVar5 == 0) {
    *(undefined1 *)(param_1 + 0xbbb8) = 0;
  }
  else {
    iVar5 = FUN_800079a4(iVar4,&DAT_8002d294,1);
    if ((iVar5 == 0) || (iVar5 = FUN_800079a4(iVar4,&DAT_8002d298,1), iVar5 != 0)) {
      *(undefined1 *)(param_1 + 0xbbb8) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xbbb8) = 1;
    }
  }
  iVar5 = FUN_800292c8("CarrierCriteria",iVar4,0x80,param_2,1);
  if (iVar5 != 0) {
    uVar7 = FUN_80005560(iVar4,0,10);
    *(undefined4 *)(param_1 + 0xbbd0) = uVar7;
  }
  iVar5 = FUN_800292c8("PSMode",iVar4,10,param_2,1);
  if (iVar5 == 0) goto LAB_8002bbf2;
  if (*(char *)(param_1 + 0x80c8) == '\x01') {
    iVar5 = FUN_80007974(iVar4,"MAX_PSP");
    if ((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,"max_psp"), iVar5 == 0)) {
      *(uint *)(param_1 + 0xbb7c) = *(uint *)(param_1 + 0xbb7c) | 0x20;
      if (*(char *)(param_1 + 0x80d8) == '\0') {
        *(undefined4 *)(param_1 + 0x80d0) = 1;
      }
      *(undefined4 *)(param_1 + 0x80d4) = 1;
      uVar11 = 5;
    }
    else {
      iVar5 = FUN_80007974(iVar4,"Fast_PSP");
      if (((iVar5 == 0) || (iVar5 = FUN_80007974(iVar4,"fast_psp"), iVar5 == 0)) ||
         (iVar5 = FUN_80007974(iVar4,"FAST_PSP"), iVar5 == 0)) {
        *(uint *)(param_1 + 0xbb7c) = *(uint *)(param_1 + 0xbb7c) | 0x20;
        if (*(char *)(param_1 + 0x80d8) == '\0') {
          *(undefined4 *)(param_1 + 0x80d0) = 2;
        }
        *(undefined4 *)(param_1 + 0x80d4) = 2;
        uVar11 = 3;
      }
      else {
        iVar5 = FUN_80007974(iVar4,"Legacy_PSP");
        if (((iVar5 != 0) && (iVar5 = FUN_80007974(iVar4,"legacy_psp"), iVar5 != 0)) &&
           (iVar5 = FUN_80007974(iVar4,"LEGACY_PSP"), iVar5 != 0)) {
          FUN_800b3c00(param_1,0);
          *(uint *)(param_1 + 0xbb7c) = *(uint *)(param_1 + 0xbb7c) | 0x20;
          if (*(char *)(param_1 + 0x80d8) == '\0') {
            *(undefined4 *)(param_1 + 0x80d0) = 0;
          }
          *(undefined4 *)(param_1 + 0x80d4) = 0;
          goto LAB_8002bbe2;
        }
        *(uint *)(param_1 + 0xbb7c) = *(uint *)(param_1 + 0xbb7c) | 0x20;
        if (*(char *)(param_1 + 0x80d8) == '\0') {
          *(undefined4 *)(param_1 + 0x80d0) = 3;
        }
        uVar11 = 3;
        *(undefined4 *)(param_1 + 0x80d4) = 3;
      }
    }
    *(undefined2 *)(param_1 + 0x80ce) = uVar11;
  }
LAB_8002bbe2:
  FUN_8006a490(param_1,*(undefined1 *)(param_1 + 0x80d4));
LAB_8002bbf2:
  iVar5 = FUN_800292c8("AutoRoaming",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x8e4c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x8e4c) = 1;
    }
  }
  iVar5 = FUN_800292c8("RoamThreshold",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 - 0x3cU < 0x1f) {
      cVar10 = -(char)iVar5;
    }
    else {
      cVar10 = -0x46;
    }
    *(char *)(param_1 + 0x8e4d) = cVar10;
  }
  iVar5 = FUN_800292c8("TGnWifiTest",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xb93e) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb93e) = 1;
    }
  }
  iVar5 = FUN_800292c8("BeaconLostTime",iVar4,0x20,param_2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_80005560(iVar4,0,10), iVar5 - 1U < 0x3c)) {
    *(int *)(param_1 + 0xb964) = iVar5 * 1000;
  }
  iVar5 = FUN_800292c8("AutoConnect",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xb969) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb969) = 1;
    }
  }
  iVar5 = FUN_800292c8("FastConnect",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xb974) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb974) = 1;
    }
  }
  iVar5 = FUN_800292c8("WIDIEnable",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0xb975) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb975) = 1;
    }
  }
  FUN_800293e8(param_1,iVar4,param_2);
  iVar5 = FUN_800292c8("Wsc4digitPinCode",iVar4,0x20,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x93a9) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x93a9) = 1;
    }
  }
  iVar5 = FUN_800292c8("WscVendorPinCode",iVar4,0x100,param_2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_8002392c(param_1,iVar4,param_1 + 0x9390), iVar5 == 0)) {
    FUN_80005324("%s - WscVendorPinCode: invalid pin code(%s)\n","RTMPSetProfileParameters",iVar4);
  }
  iVar5 = FUN_800292c8("STA_VLAN",iVar4,0x100,param_2,1);
  if (iVar5 != 0) {
    _DAT_80106d92 = FUN_80005560(iVar4,0,10);
    FUN_80005324("STA_VLAN=%d\n",_DAT_80106d92);
  }
  iVar5 = FUN_800292c8("EntryLifeCheck",iVar4,0x100,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (0xffff < iVar5) {
      iVar5 = 0x400;
    }
    *(int *)(param_1 + 0xb970) = iVar5;
  }
  iVar5 = FUN_800292c8("VideoTurbine",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba14) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoClassifierEnable",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba15) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoHighTxMode",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba16) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoTxPwr",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba17) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoMCSEnable",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba18) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoMCS",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba19) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoTxBASize",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba1a) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoTxLifeTimeMode",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba1b) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoTxLifeTime",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar1 = FUN_80005560(iVar4,0,10);
    *(undefined1 *)(param_1 + 0xba1c) = uVar1;
  }
  iVar5 = FUN_800292c8("VideoTxRetryLimit",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    uVar3 = FUN_80005560(iVar4,0,10);
    *(ushort *)(param_1 + 0xba1e) = uVar3 & 0xff;
  }
  FUN_80069ea4(param_1,iVar4,param_2);
  iVar5 = FUN_800292c8("RTSRetryCount",iVar4,10,param_2,1);
  if (iVar5 != 0) {
    iVar5 = FUN_80005560(iVar4,0,10);
    if (iVar5 - 1U < 0x20) {
      *(int *)(param_1 + 0x152a8) = iVar5;
    }
    else {
      *(int *)(param_1 + 0x152a8) = 0x20;
    }
    *(uint *)(*(int *)(param_1 + 0x54) + 0x1344) =
         *(uint *)(*(int *)(param_1 + 0x54) + 0x1344) & 0xffffff00 | *(uint *)(param_1 + 0x152a8);
  }
  FUN_8000c778(iVar4);
  return 0;
}


