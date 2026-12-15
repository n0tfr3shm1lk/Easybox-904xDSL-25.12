// Decompiled AP profile parser (v2.5.1.3, raw offset 0x415c8, VA 0x800425c8).
// Ghidra 12.1.2, MIPS:LE:32:default, image base 0x80001000.
// Function merges the INI-like profile text (AP_PROFILE_PATH) into pAd.

// FUNC FUN_800425c8 @ 800425c8 size=26296
======================================================================


undefined4 FUN_800425c8(int param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  int in_lo;
  undefined1 auStack_2f8 [16];
  int local_2e8 [4];
  undefined4 auStack_2d8 [4];
  undefined1 auStack_2c8 [32];
  undefined1 auStack_2a8 [32];
  undefined1 auStack_288 [32];
  byte local_268 [4];
  byte local_264;
  byte local_263;
  undefined1 auStack_260 [8];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined2 local_238 [4];
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  int local_220;
  undefined4 local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  undefined1 *local_1d0;
  undefined4 *local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined1 *local_1a0;
  int local_19c;
  int *local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined4 local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int *local_158;
  int local_154;
  int local_150;
  int *local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int *local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  uint local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  local_218 = FUN_8000dea0(0x800);
  if (local_218 == 0) {
    return 1;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("MacAddress",local_218,0x19,param_2);
  if (iVar9 != 0) {
    FUN_8009ad0c(param_1,local_218);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("CountryRegion",local_218,0x19,param_2);
  if (iVar9 != 0) {
    FUN_8009a928(param_1,local_218,1);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("CountryRegionABand",local_218,0x19,param_2);
  if (iVar9 != 0) {
    FUN_8009a928(param_1,local_218,0);
    FUN_80005a84("CountryRegionABand=%d\n",*(undefined1 *)(param_1 + 0x25d29));
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EfuseBufferMode",local_218,0x19,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x1162bf) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("CountryCode",local_218,0x19,param_2);
  if (iVar9 != 0) {
    FUN_800073b4(param_1 + 0x25d25,local_218,2);
    *(undefined1 *)(param_1 + 0x25d27) = 0x20;
    iVar9 = FUN_80007f18(param_1 + 0x25d25);
    if (iVar9 != 0) {
      *(undefined1 *)(param_1 + 0x25d24) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BssidNum",local_218,0x20,param_2);
  if (iVar9 != 0) {
    bVar4 = FUN_80005cc0(local_218,0,10);
    *(byte *)(param_1 + 0x970a) = bVar4;
    if (*(byte *)(param_1 + 0x1168f4) < bVar4) {
      *(byte *)(param_1 + 0x970a) = *(byte *)(param_1 + 0x1168f4);
    }
  }
  iVar9 = 0x1000;
  if ((*(uint *)(param_1 + 0x82f8) & 0xffff0000) == 0x38830000) {
    iVar9 = *(int *)(param_1 + 0x1168ec);
  }
  uVar13 = (uint)*(byte *)(param_1 + 0x970a);
  if (uVar13 != 0) {
    in_lo = iVar9 / (int)uVar13;
  }
  if (in_lo < 0x200) {
    FUN_80005a84(
                "mbss> fatal error! beacon offset is error in driver! Please re-assign HW_BEACON_OFFSET!\n"
                );
  }
  local_210 = 0;
  local_214 = 0;
  if (*(byte *)(param_1 + 0x970a) == 0) {
LAB_80042956:
    local_2e8[0] = local_210;
    iVar9 = FUN_80042020(&DAT_800492b4,local_218,0x100,param_2);
    if (iVar9 != 0) {
      iVar9 = FUN_80041e64(local_218,&DAT_800492b0);
      local_104 = iVar9 + 1U & 0xff;
      pbVar15 = (byte *)(param_1 + 0x970a);
      if (*pbVar15 != local_104) {
        FUN_80005a84("ERROR!!! ");
        FUN_80005a84("Your no. of SSIDs( = %d) does not match your BssidNum( = %d)!\n",local_104,
                     *pbVar15);
      }
      if (*pbVar15 < 2) {
        iVar9 = FUN_80007f18(local_218);
        if ((iVar9 != 0) && (uVar13 = FUN_80007f18(local_218), uVar13 < 0x21)) {
          uVar10 = FUN_80007f18(local_218);
          local_200 = param_1 + 0x9713;
          FUN_800073b4(local_200,local_218,uVar10);
          iVar9 = FUN_80007f18(local_218);
          *(char *)(iVar9 + param_1 + 0x9713) = (char)local_210;
          uVar3 = FUN_80007f18(local_200);
          *(undefined1 *)(param_1 + 0x9712) = uVar3;
        }
      }
      else {
        local_100 = 0;
        iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
        if (iVar9 != 0) {
          local_110 = param_1 + 0x9708;
          local_10c = param_1;
          do {
            if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_100) break;
            uVar10 = FUN_80007f18(iVar9);
            local_204 = local_10c + 0x9713;
            FUN_800073b4(local_204,iVar9,uVar10);
            iVar9 = FUN_80007f18(iVar9);
            *(undefined1 *)(local_10c + iVar9 + 0x9713) = 0;
            uVar3 = FUN_80007f18(local_204);
            *(undefined1 *)(local_110 + 10) = uVar3;
            iVar9 = FUN_80041e18(0,&DAT_800492b0);
            local_100 = local_100 + 1;
            local_10c = local_10c + 0x3300;
            local_110 = local_110 + 0x3300;
          } while (iVar9 != 0);
        }
      }
    }
  }
  else {
    do {
      local_20c = local_214 + 1;
      FUN_80006c00(auStack_2d8,"SSID%d",local_20c);
      local_2e8[0] = 0;
      iVar9 = FUN_80042020(auStack_2d8,local_218,0x21,param_2);
      if (iVar9 != 0) {
        uVar10 = FUN_80007f18(local_218);
        iVar14 = param_1 + local_214 * 0x3300;
        local_208 = iVar14 + 0x9713;
        FUN_800073b4(local_208,local_218,uVar10);
        iVar9 = FUN_80007f18(local_218);
        *(undefined1 *)(iVar14 + iVar9 + 0x9713) = 0;
        uVar3 = FUN_80007f18(local_208);
        *(undefined1 *)(iVar14 + 0x9712) = uVar3;
        if (local_210 == 0) {
          local_210 = 1;
        }
      }
      local_214 = local_20c;
    } while (local_20c < (int)(uint)*(byte *)(param_1 + 0x970a));
    if (local_210 == 0) goto LAB_80042956;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("TempComp",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar13 = FUN_80005cc0(local_218,0,10);
    *(uint *)(param_1 + 0x2f594) = uVar13 & 0xff;
  }
  if ((*(uint *)(param_1 + 0x82f8) & 0xffff0000) == 0x53920000) {
    *(undefined4 *)(param_1 + 0x2f594) = 2;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("Channel",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d94) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("WirelessMode",local_218,10,param_2);
  if (iVar9 != 0) {
    FUN_8009aa10(param_1,local_218);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BasicRate",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x25dcc) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BeaconPeriod",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar7 = FUN_80005cc0(local_218,0,10);
    if (uVar7 - 0x14 < 0x3d5) {
      *(ushort *)(param_1 + 0x25d92) = uVar7;
    }
    else {
      *(ushort *)(param_1 + 0x25d92) = 100;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("FreqDelta",local_218,10,param_2);
  if (iVar9 != 0) {
    bVar4 = FUN_80005cc0(local_218,0,10);
    *(byte *)(param_1 + 0x8cd9) = bVar4;
    if (0x20 < bVar4) {
      *(byte *)(param_1 + 0x8cd9) = 0;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DfsOutdoor",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25ea4) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25ea4) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("SymRoundFromCfg",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x2f448) = uVar3;
    *(undefined1 *)(param_1 + 0x2f449) = 1;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BusyIdleFromCfg",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x2f3c2) = uVar3;
    *(undefined1 *)(param_1 + 0x2f3c3) = 1;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DfsRssiHighFromCfg",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x26274) = uVar10;
    *(undefined1 *)(param_1 + 0x2627c) = 1;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DfsRssiLowFromCfg",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x26278) = uVar10;
    *(undefined1 *)(param_1 + 0x2627d) = 1;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DFSParamFromConfig",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x26301) = uVar3;
  }
  uVar13 = 0;
  do {
    iVar9 = (int)uVar13 >> 2;
    if (iVar9 == 0) {
      pcVar11 = "FCCParamCh%d";
LAB_80042f9a:
      FUN_80006c00(auStack_2c8,pcVar11,uVar13 & 3);
    }
    else {
      if (iVar9 == 1) {
        pcVar11 = "CEParamCh%d";
        goto LAB_80042f9a;
      }
      if (iVar9 == 2) {
        pcVar11 = "JAPParamCh%d";
        goto LAB_80042f9a;
      }
      if (iVar9 == 3) {
        pcVar11 = "JAPW53ParamCh%d";
        goto LAB_80042f9a;
      }
    }
    local_2e8[0] = 1;
    iVar9 = FUN_80042020(auStack_2c8,local_218,0x80,param_2);
    if (iVar9 != 0) {
      local_fc = 0;
      iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
      while (iVar9 != 0) {
        uVar10 = FUN_80005cc0(iVar9,0,10);
        uVar3 = (undefined1)uVar10;
        uVar8 = (undefined2)uVar10;
        switch(local_fc) {
        case 0:
          *(undefined1 *)(uVar13 * 0x24 + param_1 + 0x26305) = uVar3;
          break;
        case 1:
          iVar9 = uVar13 * 0x24 + param_1;
          *(undefined2 *)(iVar9 + 0x26306) = uVar8;
          *(undefined1 *)(iVar9 + 0x26304) = 1;
          break;
        case 2:
          *(undefined2 *)(uVar13 * 0x24 + param_1 + 0x26308) = uVar8;
          break;
        case 3:
          *(undefined2 *)(uVar13 * 0x24 + param_1 + 0x2630a) = uVar8;
          break;
        case 4:
          *(undefined2 *)(uVar13 * 0x24 + param_1 + 0x2630c) = uVar8;
          break;
        case 5:
          *(undefined2 *)(uVar13 * 0x24 + param_1 + 0x2630e) = uVar8;
          break;
        case 6:
          *(undefined1 *)(uVar13 * 0x24 + param_1 + 0x26310) = uVar3;
          break;
        case 7:
          iVar9 = 0x26310;
          goto LAB_80043126;
        case 8:
          iVar9 = 0x26310;
          goto LAB_8004310e;
        case 9:
          *(undefined1 *)(uVar13 * 0x24 + param_1 + 0x2631c) = uVar3;
          break;
        case 10:
          iVar9 = 0x26318;
LAB_8004310e:
          *(undefined4 *)(uVar13 * 0x24 + param_1 + iVar9 + 8) = uVar10;
          break;
        case 0xb:
          iVar9 = 0x26320;
LAB_80043126:
          *(undefined4 *)(uVar13 * 0x24 + param_1 + iVar9 + 4) = uVar10;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_fc = local_fc + 1;
      }
    }
    uVar13 = uVar13 + 1;
  } while ((int)uVar13 < 0x10);
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DtimPeriod",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25712) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("TxPower",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x25dfc) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BGProtection",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 1) {
      *(undefined4 *)(param_1 + 0x25e1c) = 1;
    }
    else {
      if (iVar9 == 2) {
        uVar10 = 2;
      }
      else {
        uVar10 = 0;
      }
      *(undefined4 *)(param_1 + 0x25e1c) = uVar10;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DisableOLBC",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x25e28) = 0;
    }
    else if (iVar9 == 1) {
      *(undefined4 *)(param_1 + 0x25e28) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x25e28) = 0;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("TxPreamble",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 1) {
      *(undefined4 *)(param_1 + 0x25e14) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x25e14) = 0;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("RTSThreshold",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 - 1U < 0x92b) {
      *(undefined2 *)(param_1 + 0x25df6) = (short)iVar9;
    }
    else {
      *(undefined2 *)(param_1 + 0x25df6) = 0x92b;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("FragThreshold",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar13 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25e18) = 0;
    if (uVar13 - 0x100 < 0x82b) {
      if ((uVar13 & 1) == 0) {
        *(short *)(param_1 + 0x25df8) = (short)uVar13;
      }
      else {
        *(short *)(param_1 + 0x25df8) = (short)uVar13 + -1;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x25df8) = 0x92a;
      *(undefined1 *)(param_1 + 0x25e18) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("TxBurst",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25e21) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25e21) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("PktAggregate",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25e22) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25e22) = 1;
    }
    *(undefined1 *)(param_1 + 0x25e23) = *(undefined1 *)(param_1 + 0x25e22);
  }
  local_1fc = 0;
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("WmmCapable",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_1f8 = local_1fc;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa0c8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_1fc) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if (iVar9 == 0) {
          *(undefined1 *)(iVar14 + 6) = 0;
        }
        else {
          *(undefined1 *)(iVar14 + 6) = 1;
          local_1f8 = 1;
          *(undefined1 *)(param_1 + 0x25e54) = 1;
        }
        *(bool *)(param_1 + 0x25e34) = local_1f8 != 0;
        *(bool *)(param_1 + 0x25884) = local_1f8 != 0;
        *(undefined1 *)(iVar14 + 9) = *(undefined1 *)(iVar14 + 6);
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_1fc = local_1fc + 1;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DLSCapable",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_f8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa0c8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_f8) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(bool *)(iVar14 + 7) = iVar9 != 0;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_f8 = local_f8 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("MBSSQoS",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_f4 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa0c8;
      do {
        uVar3 = FUN_80005cc0(iVar9,0,10);
        *(undefined1 *)(iVar14 + 8) = uVar3;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_f4 = local_f4 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("APAifsn",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_f0 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar14 = local_f0 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x25e3b) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_f0 = local_f0 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("APCwmin",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar14 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      local_1f4 = iVar14 + param_1 + 0x25e38;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(local_1f4 + 7) = uVar3;
      if (iVar14 == 0) {
        *(undefined1 *)(param_1 + 0x25e55) = *(undefined1 *)(param_1 + 0x25e3f);
      }
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      iVar14 = iVar14 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("APCwmax",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar14 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      local_1f0 = iVar14 + param_1 + 0x25e38;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(local_1f0 + 0xb) = uVar3;
      if (iVar14 == 0) {
        *(undefined1 *)(param_1 + 0x25e56) = *(undefined1 *)(param_1 + 0x25e43);
      }
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      iVar14 = iVar14 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("APTxop",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_ec = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    iVar14 = param_1;
    while (iVar9 != 0) {
      local_114 = iVar14;
      uVar8 = FUN_80005cc0(iVar9,0,10);
      *(undefined2 *)(iVar14 + 0x25e48) = uVar8;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_ec = local_ec + 1;
      iVar14 = local_114 + 2;
      local_114 = iVar14;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("APACM",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_e8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar14 = local_e8 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x25e50) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_e8 = local_e8 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BSSAifsn",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_e4 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar14 = local_e4 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x2588b) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_e4 = local_e4 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BSSCwmin",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar14 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      local_1ec = iVar14 + param_1 + 0x25888;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(local_1ec + 7) = uVar3;
      if (iVar14 == 0) {
        *(undefined1 *)(param_1 + 0x25e57) = *(undefined1 *)(param_1 + 0x2588f);
      }
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      iVar14 = iVar14 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BSSCwmax",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_e0 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar14 = local_e0 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x25893) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_e0 = local_e0 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BSSTxop",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_dc = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    iVar14 = param_1;
    while (iVar9 != 0) {
      local_118 = iVar14;
      uVar8 = FUN_80005cc0(iVar9,0,10);
      *(undefined2 *)(iVar14 + 0x25898) = uVar8;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_dc = local_dc + 1;
      iVar14 = local_118 + 2;
      local_118 = iVar14;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("BSSACM",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_d8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar14 = local_d8 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x258a0) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_d8 = local_d8 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("AckPolicy",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_d4 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar14 = local_d4 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x25e60) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_d4 = local_d4 + 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("APSDCapable",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25dd0) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25dd0) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("MaxStaNum",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    for (iVar14 = 0; (iVar9 != 0 && (iVar14 < (int)(uint)*(byte *)(param_1 + 0x970a)));
        iVar14 = iVar14 + 1) {
      FUN_80081680(param_1,iVar14);
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("IdleTimeout",local_218,10,param_2);
  if (iVar9 != 0) {
    FUN_800816f8(param_1,local_218);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("NoForwarding",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_d0 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9868;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_d0) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(uint *)(iVar14 + 4) = (uint)(iVar9 != 0);
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_d0 = local_d0 + 1;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("NoForwardingMBCast",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_cc = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9868;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_cc) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(bool *)(iVar14 + 8) = iVar9 != 0;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_cc = local_cc + 1;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("NoForwardingBTNBSSID",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x22f0c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x22f0c) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("HideSSID",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_c8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9eb8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_c8) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if (iVar9 == 0) {
          *(undefined1 *)(iVar14 + 4) = 0;
        }
        else {
          *(undefined1 *)(iVar14 + 4) = 1;
          *(undefined1 *)(iVar14 + 0x2a2c) = 0;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_c8 = local_c8 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("StationKeepAlive",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_c4 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9eb8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_c4) break;
        uVar8 = FUN_80005cc0(iVar9,0,10);
        *(undefined2 *)(iVar14 + 6) = uVar8;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_c4 = local_c4 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("AutoChannelSelect",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x256f4) = 0;
    }
    else {
      uVar13 = FUN_80005cc0(local_218,0,10);
      if (uVar13 < 3) {
        *(undefined1 *)(param_1 + 0x256f4) = 1;
        *(uint *)(param_1 + 0x256f8) = uVar13;
      }
      else {
        *(undefined1 *)(param_1 + 0x256f4) = 0;
      }
    }
  }
  local_2e8[0] = 0;
  iVar9 = FUN_80042020("AutoChannelSkipList",local_218,0x32,param_2);
  if (iVar9 != 0) {
    cVar5 = FUN_80041e64(local_218,&DAT_800492b0);
    *(byte *)(param_1 + 0x25706) = cVar5 + 1U;
    if (10 < (byte)(cVar5 + 1U)) {
      *(byte *)(param_1 + 0x25706) = 10;
    }
    local_c0 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    for (; (iVar9 != 0 && (local_c0 < (int)(uint)*(byte *)(param_1 + 0x25706)));
        local_c0 = local_c0 + 1) {
      iVar14 = local_c0 + param_1;
      uVar3 = FUN_80005cc0(iVar9,0,10);
      *(undefined1 *)(iVar14 + 0x25707) = uVar3;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA_AP_STA_TH",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x116975) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA_AP_AP_TH",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x116976) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA_AP_RSSI_TH",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x116977) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116973) = 1;
      FUN_80005a84("Warning ! EDCCA will be disabled !\n",1);
    }
    else {
      *(undefined1 *)(param_1 + 0x116973) = 0;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA_ED_TH",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x116978) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA_FALSE_CCA_TH",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x11697c) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EDCCA_BLOCK_CHECK_TH",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar13 = FUN_80005cc0(local_218,0,10);
    *(uint *)(param_1 + 0x116980) = uVar13 & 0xff;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ShortSlot",local_218,10,param_2);
  if (iVar9 != 0) {
    FUN_8009aa58(param_1,local_218);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ITxBfEn",local_218,0x20,param_2);
  if (iVar9 != 0) {
    bVar6 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25de9);
    bVar4 = *pbVar15;
    *pbVar15 = bVar4 & 0xfd | (bVar6 & 1) << 1;
    if (*(byte *)(param_1 + 0x8cf0) >> 4 < 2) {
      *pbVar15 = bVar4 & 0xfd;
    }
    FUN_800fbe3c(param_1);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ITxBfTimeout",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x2f540) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ETxBfEnCond",local_218,0x20,param_2);
  if (iVar9 != 0) {
    piVar16 = (int *)(param_1 + 0x2f548);
    iVar9 = FUN_80005cc0(local_218,0,10);
    *piVar16 = iVar9;
    if (*(byte *)(param_1 + 0x8cf0) >> 4 < 2) {
      *piVar16 = 0;
    }
    pbVar15 = (byte *)(param_1 + 0x25de9);
    if (*piVar16 == 0) {
      bVar4 = *pbVar15 & 0xfb;
    }
    else {
      bVar4 = *pbVar15 | 4;
    }
    *pbVar15 = bVar4;
    FUN_800fbe3c(param_1);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ETxBfTimeout",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x2f544) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ETxBfNoncompress",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x2f54c) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("ETxBfIncapable",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x2f54d) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("PreAntSwitch",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_1e8 = param_1 + 0x2f504;
    iVar9 = FUN_80005cc0(local_218,0,10);
    *(bool *)local_1e8 = iVar9 != 0;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("PhyRateLimit",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x2f50c) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("FineAGC",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_1e4 = param_1 + 0x2f514;
    iVar9 = FUN_80005cc0(local_218,0,10);
    *(bool *)local_1e4 = iVar9 != 0;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("StreamMode",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x2f522) = uVar3;
  }
  local_bc = 0;
  local_11c = param_1;
  do {
    FUN_80006c00(auStack_2a8,"StreamModeMac%d",local_bc);
    local_2e8[0] = 1;
    iVar9 = FUN_80042020(auStack_2a8,local_218,0x800,param_2);
    if ((iVar9 != 0) && (iVar9 = FUN_80007f18(local_218), iVar9 == 0x11)) {
      iVar9 = 0;
      do {
        FUN_800351fc(local_218,local_11c + iVar9 + 0x2f523,1);
        iVar9 = iVar9 + 1;
        local_218 = local_218 + 3;
      } while (iVar9 < 6);
    }
    local_bc = local_bc + 1;
    local_11c = local_11c + 6;
  } while (local_bc < 4);
  iVar9 = FUN_8000847c(&DAT_80118f2c,param_1 + 0x2f523,6);
  if (iVar9 == 0) {
    FUN_800073b4(param_1 + 0x2f523,&DAT_80118f34,6);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DebugFlags",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,0x10);
    *(undefined4 *)(param_1 + 0x2f550) = uVar10;
  }
  local_2e8[0] = 1;
  iVar14 = FUN_80042020("IEEE80211H",local_218,0x20,param_2);
  iVar9 = local_218;
  if (iVar14 != 0) {
    while (iVar9 = FUN_80041e18(iVar9,&DAT_800492b0), iVar9 != 0) {
      iVar9 = FUN_80005cc0(iVar9,0,10);
      *(bool *)(param_1 + 0x25e24) = iVar9 != 0;
      iVar9 = 0;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("CSPeriod",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25e71) = 0;
    }
    else {
      uVar3 = FUN_80005cc0(local_218,0,10);
      *(undefined1 *)(param_1 + 0x25e71) = uVar3;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("qloadclr",local_218,10,param_2);
  if (iVar9 != 0) {
    FUN_8007d1fc(param_1);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("qloadalarmtimethres",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x115e75) = uVar3;
    FUN_8007cbf4(param_1);
    *(uint *)(param_1 + 0x115e84) = (uint)*(ushort *)(param_1 + 0x25d92);
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("qloadalarmnumthres",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x115e76) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DfsLowerLimit",local_218,10,param_2);
  if ((iVar9 != 0) && (iVar9 = FUN_80005cc0(local_218,0,10), iVar9 != 0)) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x25e88) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("DfsUpperLimit",local_218,10,param_2);
  if ((iVar9 != 0) && (iVar9 = FUN_80005cc0(local_218,0,10), iVar9 != 0)) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x25e8c) = uVar10;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("FixDfsLimit",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25e90) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25e90) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("LongPulseRadarTh",local_218,10,param_2);
  if ((iVar9 != 0) && (iVar9 = FUN_80005cc0(local_218,0,10), iVar9 != 0)) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25e84) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("AvgRssiReq",local_218,10,param_2);
  if ((iVar9 != 0) && (iVar9 = FUN_80005cc0(local_218,0,10), iVar9 != 0)) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25e85) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("RDRegion",local_218,0x80,param_2);
  if (iVar9 == 0) {
    *(undefined1 *)(param_1 + 0x25e75) = 0;
    *(undefined1 *)(param_1 + 0x25e80) = 0xd;
  }
  else {
    iVar9 = FUN_80008104(local_218,"JAP_W53",7);
    if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_218,"jap_w53",7), iVar9 == 0)) {
      uVar3 = 0xf;
      *(undefined1 *)(param_1 + 0x25e75) = 3;
    }
    else {
      iVar9 = FUN_80008104(local_218,"JAP_W56",7);
      if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_218,"jap_w56",7), iVar9 == 0)) {
        uVar3 = 4;
LAB_80044c9c:
        *(undefined1 *)(param_1 + 0x25e75) = uVar3;
        uVar3 = 0xd;
      }
      else {
        iVar9 = FUN_80008104(local_218,&DAT_80049e38,3);
        if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_218,&DAT_80049e3c,3), iVar9 == 0)) {
          uVar3 = 2;
        }
        else {
          iVar9 = FUN_80008104(local_218,&DAT_80049e40,3);
          if ((iVar9 != 0) && (iVar9 = FUN_80008104(local_218,&DAT_80049e44,3), iVar9 != 0)) {
            iVar9 = FUN_80008104(local_218,&DAT_80049e48,2);
            if (iVar9 != 0) {
              FUN_80008104(local_218,&DAT_80049e4c,2);
            }
            uVar3 = 0;
            goto LAB_80044c9c;
          }
          uVar3 = 1;
        }
        *(undefined1 *)(param_1 + 0x25e75) = uVar3;
        uVar3 = 5;
      }
    }
    *(undefined1 *)(param_1 + 0x25e80) = uVar3;
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("WirelessEvent",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x26215) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26215) = 1;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("WiFiTest",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x26216) = 0;
    }
    else {
      uVar3 = FUN_80005cc0(local_218,0,10);
      *(undefined1 *)(param_1 + 0x26216) = uVar3;
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("AuthMode",local_218,0x100,param_2);
  if (iVar9 != 0) {
    iVar14 = FUN_80041e18(local_218,&DAT_800492b0);
    for (iVar9 = 0; (iVar14 != 0 && (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a)));
        iVar9 = iVar9 + 1) {
      FUN_80081e00(param_1,iVar9,iVar14);
      iVar14 = FUN_80041e18(0,&DAT_800492b0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("EncrypType",local_218,0x100,param_2);
  if (iVar9 != 0) {
    iVar9 = 0;
    if (*(byte *)(param_1 + 0x970a) != 0) {
      iVar14 = param_1 + 0x9738;
      do {
        *(undefined4 *)(iVar14 + 8) = 1;
        iVar9 = iVar9 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a));
    }
    local_b8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      local_124 = param_1 + 0x9738;
      local_120 = param_1;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_b8) break;
        iVar14 = FUN_80008104(iVar9,&DAT_80049eb8,4);
        if ((iVar14 == 0) || (iVar14 = FUN_80008104(iVar9,&DAT_80049ec0,4), iVar14 == 0)) {
LAB_80044f18:
          *(undefined4 *)(local_124 + 8) = 1;
        }
        else {
          iVar14 = FUN_80008104(iVar9,&DAT_80049ec8,3);
          if ((iVar14 == 0) || (iVar14 = FUN_80008104(iVar9,&DAT_80049ecc,3), iVar14 == 0)) {
            *(undefined4 *)(local_124 + 8) = 0;
          }
          else {
            iVar14 = FUN_80008104(iVar9,"TKIPAES",7);
            if ((iVar14 == 0) || (iVar14 = FUN_80008104(iVar9,"tkipaes",7), iVar14 == 0)) {
              *(undefined4 *)(local_124 + 8) = 8;
            }
            else {
              iVar14 = FUN_80008104(iVar9,&DAT_80049ee0,4);
              if ((iVar14 == 0) || (iVar14 = FUN_80008104(iVar9,&DAT_80049ee8,4), iVar14 == 0)) {
                *(undefined4 *)(local_124 + 8) = 4;
              }
              else {
                iVar14 = FUN_80008104(iVar9,&DAT_80049ef0,3);
                if ((iVar14 != 0) && (iVar9 = FUN_80008104(iVar9,&DAT_80049ef4,3), iVar9 != 0))
                goto LAB_80044f18;
                *(undefined4 *)(local_124 + 8) = 6;
              }
            }
          }
        }
        if (*(int *)(local_124 + 8) == 8) {
          *(undefined4 *)(local_124 + 0xc) = 4;
        }
        else {
          *(int *)(local_120 + 0x9744) = *(int *)(local_124 + 8);
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_b8 = local_b8 + 1;
        local_120 = local_120 + 0x3300;
        local_124 = local_124 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("WpaMixPairCipher",local_218,0x100,param_2);
  if (iVar9 != 0) {
    local_b4 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      local_128 = (int *)(param_1 + 0x9740);
      do {
        if ((local_128[-1] - 8U < 2) && (*local_128 == 8)) {
          iVar14 = FUN_80008104(iVar9,"WPA_AES_WPA2_TKIPAES",0x14);
          if ((iVar14 == 0) ||
             (iVar14 = FUN_80008104(iVar9,"wpa_aes_wpa2_tkipaes",0x14), iVar14 == 0)) {
            iVar9 = 7;
LAB_800450b0:
            local_128[2] = iVar9;
          }
          else {
            iVar14 = FUN_80008104(iVar9,"WPA_AES_WPA2_TKIP",0x11);
            if ((iVar14 == 0) ||
               (iVar14 = FUN_80008104(iVar9,"wpa_aes_wpa2_tkip",0x11), iVar14 == 0)) {
              iVar9 = 6;
LAB_800450d6:
              local_128[2] = iVar9;
            }
            else {
              iVar14 = FUN_80008104(iVar9,"WPA_TKIP_WPA2_AES",0x11);
              if ((iVar14 == 0) ||
                 (iVar14 = FUN_80008104(iVar9,"wpa_tkip_wpa2_aes",0x11), iVar14 == 0)) {
                iVar9 = 9;
LAB_800450e0:
                local_128[2] = iVar9;
              }
              else {
                iVar14 = FUN_80008104(iVar9,"WPA_TKIP_WPA2_TKIPAES",0x15);
                if ((iVar14 == 0) ||
                   (iVar14 = FUN_80008104(iVar9,"wpa_tkip_wpa2_tkipaes",0x15), iVar14 == 0)) {
                  local_128[2] = 0xb;
                }
                else {
                  iVar14 = FUN_80008104(iVar9,"WPA_TKIPAES_WPA2_AES",0x14);
                  if ((iVar14 != 0) &&
                     (iVar14 = FUN_80008104(iVar9,"wpa_tkipaes_wpa2_aes",0x14), iVar14 != 0)) {
                    iVar14 = FUN_80008104(iVar9,"WPA_TKIPAES_WPA2_TKIPAES",0x18);
                    if ((iVar14 == 0) ||
                       (iVar14 = FUN_80008104(iVar9,"wpa_tkipaes_wpa2_tkipaes",0x18), iVar14 == 0))
                    {
                      iVar9 = 0xf;
                      goto LAB_800450b0;
                    }
                    iVar14 = FUN_80008104(iVar9,"WPA_TKIPAES_WPA2_TKIP",0x15);
                    if ((iVar14 == 0) ||
                       (iVar9 = FUN_80008104(iVar9,"wpa_tkipaes_wpa2_tkip",0x15), iVar9 == 0)) {
                      iVar9 = 0xe;
                      goto LAB_800450d6;
                    }
                    iVar9 = 0xf;
                    goto LAB_800450e0;
                  }
                  local_128[2] = 0xd;
                }
              }
            }
          }
          FUN_80005a84("I/F(ra%d) MixWPACipher=0x%02x\n",local_b4,local_128[2]);
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_b4 = local_b4 + 1;
        local_128 = local_128 + 0xcc0;
      } while (iVar9 != 0);
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("RekeyMethod",local_218,0x100,param_2);
  if (iVar9 != 0) {
    local_ac = 0;
    local_b0 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_b0 != 0) {
      puVar17 = (undefined1 *)(param_1 + 0x9a71);
      do {
        iVar9 = FUN_800080d4(local_b0,&DAT_8004a09c);
        if ((iVar9 == 0) || (iVar9 = FUN_800080d4(local_b0,&DAT_8004a0a4), iVar9 == 0)) {
          *puVar17 = 0;
          puVar17[1] = 0;
          puVar17[2] = 0;
          puVar17[3] = 0;
        }
        else {
          iVar9 = FUN_800080d4(local_b0,&DAT_8004a0ac);
          if ((iVar9 == 0) || (iVar9 = FUN_800080d4(local_b0,&DAT_8004a0b0), iVar9 == 0)) {
            uVar3 = 1;
          }
          else {
            iVar9 = FUN_800080d4(local_b0,"DISABLE");
            if (iVar9 != 0) {
              FUN_800080d4(local_b0,"disable");
            }
            uVar3 = 2;
          }
          *puVar17 = uVar3;
          puVar17[1] = 0;
          puVar17[2] = 0;
          puVar17[3] = 0;
        }
        local_b0 = FUN_80041e18(0,&DAT_800492b0);
        local_ac = local_ac + 1;
        puVar17 = puVar17 + 0x3300;
      } while (local_b0 != 0);
    }
    if ((local_ac == 1) && (iVar9 = 1, 1 < *(byte *)(param_1 + 0x970a))) {
      iVar14 = param_1 + 0xcd68;
      do {
        uVar13 = *(uint *)(param_1 + 0x9a70);
        *(undefined1 *)(iVar14 + 0xc) = *(undefined1 *)(param_1 + 0x9a74);
        *(uint *)(iVar14 + 8) = (uint)*(byte *)(iVar14 + 8) | uVar13 & 0xffffff00;
        iVar9 = iVar9 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a));
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("RekeyInterval",local_218,0xff,param_2);
  if (iVar9 != 0) {
    local_a8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9a71;
      do {
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if (iVar9 - 10U < 0x3fffff5) {
          *(char *)(iVar14 + 6) = (char)((uint)iVar9 >> 0x10);
          uVar3 = (undefined1)((uint)iVar9 >> 0x18);
          *(char *)(iVar14 + 4) = (char)iVar9;
          *(char *)(iVar14 + 5) = (char)((uint)iVar9 >> 8);
        }
        else {
          uVar3 = 0;
          *(undefined1 *)(iVar14 + 4) = 0x10;
          *(undefined1 *)(iVar14 + 5) = 0xe;
          *(undefined1 *)(iVar14 + 6) = 0;
        }
        *(undefined1 *)(iVar14 + 7) = uVar3;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_a8 = local_a8 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
    if ((local_a8 == 1) && (iVar9 = 1, 1 < *(byte *)(param_1 + 0x970a))) {
      iVar14 = param_1 + 0xcd68;
      do {
        uVar13 = *(uint *)(param_1 + 0x9a74);
        *(undefined1 *)(iVar14 + 0x10) = *(undefined1 *)(param_1 + 0x9a78);
        *(uint *)(iVar14 + 0xc) = (uint)*(byte *)(iVar14 + 0xc) | uVar13 & 0xffffff00;
        iVar9 = iVar9 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a));
    }
  }
  local_2e8[0] = 1;
  iVar9 = FUN_80042020("PMKCachePeriod",local_218,0xff,param_2);
  if (iVar9 != 0) {
    local_a4 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9ab0;
      do {
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(int *)(iVar14 + 8) = iVar9 * 60000;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_a4 = local_a4 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
    if ((local_a4 == 1) && (iVar9 = 1, 1 < *(byte *)(param_1 + 0x970a))) {
      iVar14 = param_1 + 0xcdb0;
      do {
        *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(param_1 + 0x9ab8);
        iVar9 = iVar9 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a));
    }
  }
  local_1e0 = 0;
  iVar9 = local_1e0;
  if (*(char *)(param_1 + 0x970a) == '\0') {
LAB_80045570:
    local_2e8[0] = local_1e0;
    iVar9 = FUN_80042020("WPAPSK",local_218,0x200,param_2);
    if (iVar9 != 0) {
      if (*(char *)(param_1 + 0x970a) == '\x01') {
        FUN_80042350(param_1,local_218,0);
      }
      else {
        iVar14 = 0;
        iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
        while (iVar9 != 0) {
          FUN_80042350(param_1,iVar9,iVar14);
          iVar9 = FUN_80041e18(0,&DAT_800492b0);
          iVar14 = iVar14 + 1;
        }
      }
    }
  }
  else {
    do {
      local_1dc = iVar9 + 1;
      FUN_80006c00(auStack_2d8,"WPAPSK%d",local_1dc);
      local_2e8[0] = 0;
      iVar14 = FUN_80042020(auStack_2d8,local_218,0x41,param_2);
      if ((iVar14 != 0) && (FUN_80042350(param_1,local_218,iVar9), local_1e0 == 0)) {
        local_1e0 = 1;
      }
      iVar9 = local_1dc;
    } while (local_1dc < (int)(uint)*(byte *)(param_1 + 0x970a));
    if (local_1e0 == 0) goto LAB_80045570;
  }
  local_a0 = 0;
  iVar9 = param_1;
  if (*(char *)(param_1 + 0x970a) != '\0') {
    do {
      local_12c = iVar9;
      local_108 = local_12c + 0x97f8;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        local_108 = local_108 + 1;
      } while (iVar9 < 0x20);
      local_a0 = local_a0 + 1;
      local_12c = local_12c + 0x3300;
      iVar9 = local_12c;
    } while (local_a0 < (int)(uint)*(byte *)(param_1 + 0x970a));
  }
  local_1d8 = 0;
  iVar9 = -((uint)*(byte *)(param_1 + 0x1168f4) * 4 + 0xe & 0xfffffff8);
  local_1cc = (undefined4 *)((int)auStack_2d8 + iVar9);
  local_1d0 = auStack_2f8;
  FUN_800077c8(local_1cc,0);
  *(undefined4 *)((int)local_2e8 + iVar9) = 1;
  iVar14 = FUN_80042020("DefaultKeyID",local_218,0x40,param_2);
  if ((iVar14 != 0) && (iVar14 = FUN_80041e18(local_218,&DAT_800492b0), iVar14 != 0)) {
    iVar18 = param_1 + 0x97b8;
    do {
      if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_1d8) break;
      iVar14 = FUN_80005cc0(iVar14,0,10);
      uVar13 = iVar14 - 1;
      if (3 < uVar13) {
        uVar13 = 0;
      }
      *(char *)(iVar18 + 8) = (char)uVar13;
      iVar14 = FUN_80041e18(0,&DAT_800492b0);
      iVar18 = iVar18 + 0x3300;
      local_1d8 = local_1d8 + 1;
    } while (iVar14 != 0);
  }
  local_1d4 = 0;
  do {
    local_1c8 = local_1d4 + 1;
    FUN_80006c00(auStack_2d8,"Key%dType",local_1c8);
    *(undefined4 *)((int)local_2e8 + iVar9) = 1;
    iVar14 = FUN_80042020(auStack_2d8,local_218,0x100,param_2);
    if (iVar14 != 0) {
      local_9c = 0;
      iVar14 = FUN_80041e18(local_218,&DAT_800492b0);
      puVar19 = local_1cc;
      while (iVar14 != 0) {
        if (local_9c < (int)(uint)*(byte *)(param_1 + 0x1168f4)) {
          uVar10 = FUN_80005cc0(iVar14,0,10);
          *puVar19 = uVar10;
        }
        iVar14 = FUN_80041e18(0,&DAT_800492b0);
        local_9c = local_9c + 1;
        puVar19 = puVar19 + 1;
      }
      local_1c4 = 0;
      iVar14 = local_1c4;
      if (*(char *)(param_1 + 0x970a) != '\0') {
        do {
          local_1c0 = iVar14 + 1;
          FUN_80006c00(auStack_2d8,"Key%dStr%d",local_1c8,local_1c0);
          *(undefined4 *)((int)local_2e8 + iVar9) = 0;
          iVar18 = FUN_80042020(auStack_2d8,local_218,0x100,param_2);
          if (iVar18 != 0) {
            uVar10 = local_1cc[iVar14];
            *(int *)((int)local_2e8 + iVar9) = local_1d4;
            FUN_800422a8(param_1,local_218,uVar10,iVar14);
            if (local_1c4 == 0) {
              local_1c4 = 1;
            }
          }
          iVar14 = local_1c0;
        } while (local_1c0 < (int)(uint)*(byte *)(param_1 + 0x970a));
        if (local_1c4 != 0) goto LAB_80045934;
      }
      FUN_80006c00(auStack_2d8,"Key%dStr",local_1c8);
      *(int *)((int)local_2e8 + iVar9) = local_1c4;
      iVar14 = FUN_80042020(auStack_2d8,local_218,0x100,param_2);
      if (iVar14 != 0) {
        if (*(char *)(param_1 + 0x970a) == '\x01') {
          uVar10 = *local_1cc;
          *(int *)((int)local_2e8 + iVar9) = local_1d4;
          FUN_800422a8(param_1,local_218,uVar10,0);
        }
        else {
          local_98 = 0;
          iVar14 = FUN_80041e18(local_218,&DAT_800492b0);
          puVar19 = local_1cc;
          while (iVar14 != 0) {
            uVar10 = *puVar19;
            *(int *)((int)local_2e8 + iVar9) = local_1d4;
            FUN_800422a8(param_1,iVar14,uVar10,local_98);
            iVar14 = FUN_80041e18(0,&DAT_800492b0);
            puVar19 = puVar19 + 1;
            local_98 = local_98 + 1;
          }
        }
      }
    }
LAB_80045934:
    puVar17 = local_1d0;
    local_1d4 = local_1d4 + 1;
  } while (local_1d4 < 4);
  local_1bc = 0;
  if (*(char *)(param_1 + 0x1168f4) != '\0') {
    local_138 = param_1 + 0x9ec0;
    local_130 = 0;
    local_134 = param_1;
    do {
      FUN_800077c8(local_134 + 0x9ec6,0,0x208);
      FUN_80006c00(auStack_288,"AccessPolicy%d",local_1bc);
      *(undefined4 *)(puVar17 + 0x10) = 1;
      iVar9 = FUN_80042020(auStack_288,local_218,0x40,param_2);
      if (iVar9 != 0) {
        iVar9 = FUN_80005cc0(local_218,0,10);
        if (iVar9 == 1) {
          *(undefined2 *)(local_138 + 6) = 1;
          *(undefined2 *)(local_138 + 8) = 0;
        }
        else if (iVar9 == 2) {
          *(undefined2 *)(local_138 + 6) = 2;
          *(undefined2 *)(local_138 + 8) = 0;
        }
        else {
          *(undefined2 *)(local_138 + 6) = 0;
          *(undefined2 *)(local_138 + 8) = 0;
        }
      }
      FUN_80006c00(auStack_288,"AccessControlList%d",local_1bc);
      *(undefined4 *)(puVar17 + 0x10) = 1;
      iVar14 = FUN_80042020(auStack_288,local_218,0x800,param_2);
      iVar9 = local_218;
      if (iVar14 != 0) {
        while (iVar9 = FUN_80041e18(iVar9,&DAT_800492b0), iVar9 != 0) {
          iVar14 = FUN_80007f18(iVar9);
          if (iVar14 == 0x11) {
            if (0x40 < *(uint *)(local_138 + 10)) {
              FUN_80005a84("<4>../../common/cmm_profile.c:%d assert pAd->ApCfg.MBSSID[idx].AccessControlList.Num <= MAX_NUM_OF_ACL_LISTfailed\n"
                           ,0x48c);
            }
            if (*(int *)(local_138 + 10) == 0x40) {
              FUN_80005a84("The AccessControlList is full, and no more entry can join the list!\n");
              bVar2 = local_268[2];
              bVar6 = local_268[1];
              bVar4 = local_268[0];
              *(uint *)(puVar17 + 0x10) = (uint)local_268[3];
              *(uint *)(puVar17 + 0x14) = (uint)local_264;
              *(uint *)(puVar17 + 0x18) = (uint)local_263;
              FUN_80005a84("The last entry of ACL is %02x:%02x:%02x:%02x:%02x:%02x\n",bVar4,bVar6,
                           bVar2);
              break;
            }
            iVar14 = 0;
            do {
              local_20 = iVar14;
              FUN_800351fc(iVar9,local_268 + iVar14,1);
              iVar9 = iVar9 + 3;
              iVar14 = local_20 + 1;
            } while (iVar14 < 6);
            iVar9 = *(int *)(local_138 + 10) + 1;
            *(int *)(local_138 + 10) = iVar9;
            FUN_800073b4((local_130 + iVar9) * 8 + param_1 + 0x9ec6,local_268,6);
          }
          iVar9 = 0;
        }
      }
      local_1bc = local_1bc + 1;
      local_130 = local_130 + 0x660;
      local_134 = local_134 + 0x3300;
      local_138 = local_138 + 0x3300;
    } while (local_1bc < (int)(uint)*(byte *)(param_1 + 0x1168f4));
  }
  local_1b4 = 0;
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliEnable",local_218,0x80,param_2);
  if ((iVar9 != 0) && (local_1b8 = FUN_80041e18(local_218,&DAT_800492b0), local_1b8 != 0)) {
    iVar9 = FUN_80008104(local_1b8,&DAT_8004a310,1);
    if (iVar9 == 0) {
      *(char *)(param_1 + 0x22f18) = (char)local_1b4;
    }
    else {
      iVar9 = FUN_80008104(local_1b8,&DAT_8004a314,1);
      if (iVar9 == 0) {
        *(undefined1 *)(param_1 + 0x22f18) = 1;
      }
      else {
        *(char *)(param_1 + 0x22f18) = (char)local_1b4;
      }
    }
    local_1b8 = FUN_80041e18(0,&DAT_800492b0);
    local_1b4 = 1;
  }
  *(undefined4 *)(puVar17 + 0x10) = 0;
  iVar9 = FUN_80042020("ApCliSsid",local_218,0x800,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      local_94 = param_1 + 0x22f14;
      FUN_80007f18(local_1b8);
      uVar13 = FUN_80007f18(local_1b8);
      if (uVar13 < 0x21) {
        cVar5 = FUN_80007f18(local_1b8);
        *(char *)(local_94 + 0x28) = cVar5;
        if (cVar5 == '\0') {
          FUN_800077c8(local_94 + 0x29,local_1b4,0x20);
        }
        else {
          FUN_80007694(local_94 + 0x29,local_1b8);
          *(char *)(local_94 + 5) = (char)local_1b4;
        }
      }
      local_1b8 = FUN_80041e18(0,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliBssid",local_218,0x800,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      local_90 = param_1 + 0x22f14;
      iVar9 = FUN_80007f18(local_1b8);
      if ((iVar9 == 0x11) &&
         (iVar14 = FUN_800080d4(local_1b8,"00:00:00:00:00:00"), iVar9 = local_1b4, iVar14 != 0)) {
        do {
          FUN_800351fc(local_1b8,auStack_260 + iVar9,1);
          iVar9 = iVar9 + 1;
          local_1b8 = local_1b8 + 3;
        } while (iVar9 < 6);
        local_1b8 = 0;
        FUN_80007694(local_90 + 0x49,auStack_260,6);
        *(char *)(local_90 + 5) = (char)local_1b8;
      }
      local_1b8 = FUN_80041e18(0,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliAuthMode",local_218,0xff,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      iVar9 = FUN_80008104(local_1b8,"WEPAUTO",7);
      if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_1b8,"wepauto",7), iVar9 == 0)) {
        uVar10 = 2;
LAB_80045e84:
        *(undefined4 *)(param_1 + 0x22f94) = uVar10;
      }
      else {
        iVar9 = FUN_80008104(local_1b8,"SHARED",6);
        if ((iVar9 != 0) && (iVar9 = FUN_80008104(local_1b8,"shared",6), iVar9 != 0)) {
          iVar9 = FUN_80008104(local_1b8,"WPAPSK",6);
          if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_1b8,"wpapsk",6), iVar9 == 0)) {
            uVar10 = 4;
          }
          else {
            iVar9 = FUN_80008104(local_1b8,"WPA2PSK",7);
            if ((iVar9 != 0) && (iVar9 = FUN_80008104(local_1b8,"wpa2psk",7), iVar9 != 0)) {
              *(int *)(param_1 + 0x22f94) = local_1b4;
              goto LAB_80045e92;
            }
            uVar10 = 7;
          }
          goto LAB_80045e84;
        }
        *(undefined4 *)(param_1 + 0x22f94) = 1;
      }
LAB_80045e92:
      FUN_8003a564(param_1,*(undefined4 *)(param_1 + 0x22f94),*(undefined4 *)(param_1 + 0x22f98),
                   0x20);
      local_1b8 = FUN_80041e18(0,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliEncrypType",local_218,0xff,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      *(undefined4 *)(param_1 + 0x22f98) = 1;
      iVar9 = FUN_80008104(local_1b8,&DAT_80049ec8,3);
      if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_1b8,&DAT_80049ecc,3), iVar9 == 0)) {
        if (*(uint *)(param_1 + 0x22f94) < 3) {
          *(int *)(param_1 + 0x22f98) = local_1b4;
        }
      }
      else {
        iVar9 = FUN_80008104(local_1b8,&DAT_80049ee0,4);
        if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_1b8,&DAT_80049ee8,4), iVar9 == 0)) {
          uVar10 = 4;
          if (2 < *(uint *)(param_1 + 0x22f94)) {
LAB_80045f9c:
            *(undefined4 *)(param_1 + 0x22f98) = uVar10;
          }
        }
        else {
          iVar9 = FUN_80008104(local_1b8,&DAT_80049ef0,3);
          if ((iVar9 == 0) || (iVar9 = FUN_80008104(local_1b8,&DAT_80049ef4,3), iVar9 == 0)) {
            if (2 < *(uint *)(param_1 + 0x22f94)) {
              uVar10 = 6;
              goto LAB_80045f9c;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x22f98) = 1;
          }
        }
      }
      *(undefined1 *)(param_1 + 0x22fa4) = 0;
      *(undefined4 *)(param_1 + 0x22fa0) = *(undefined4 *)(param_1 + 0x22f98);
      *(undefined4 *)(param_1 + 0x22f9c) = *(undefined4 *)(param_1 + 0x22f98);
      FUN_8003a564(param_1,*(undefined4 *)(param_1 + 0x22f94),*(undefined4 *)(param_1 + 0x22f98),
                   0x20);
      local_1b8 = FUN_80041e18(0,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 0;
  iVar9 = FUN_80042020("ApCliWPAPSK",local_218,0xff,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    iVar9 = param_1;
    if (local_1b8 != 0) {
      do {
        local_13c = iVar9;
        local_8c = local_13c + 0x22f14;
        uVar13 = FUN_80007f18(local_1b8);
        if ((uVar13 < 8) || (uVar13 = FUN_80007f18(local_1b8), 0x40 < uVar13)) {
          pcVar11 = "APCli_WPAPSK_KEY, key string required 8 ~ 64 characters!!!\n";
        }
        else {
          uVar10 = FUN_80007f18(local_1b8);
          FUN_800073b4(local_8c + 0x94,local_1b8,uVar10);
          uVar3 = FUN_80007f18(local_1b8);
          *(undefined1 *)(local_8c + 0xf8) = uVar3;
          uVar3 = *(undefined1 *)(local_8c + 0x28);
          *(int *)(puVar17 + 0x10) = local_8c + 0xf9;
          FUN_8009abdc(param_1,local_1b8,local_8c + 0x29,uVar3);
          iVar9 = 0;
          local_140 = local_8c;
          do {
            FUN_80005a84("%02x:",*(undefined1 *)(local_140 + 0xf9));
            iVar14 = iVar9;
            if (iVar9 < 0) {
              iVar14 = iVar9 + 0xf;
            }
            if (iVar9 + (iVar14 >> 4) * -0x10 == 0xf) {
              FUN_80005a84(&DAT_8004201c);
            }
            iVar9 = iVar9 + 1;
            local_140 = local_140 + 1;
          } while (iVar9 < 0x20);
          pcVar11 = "\n";
        }
        FUN_80005a84(pcVar11);
        local_1b8 = FUN_80041e18(0,&DAT_800492b0);
        local_1b4 = local_1b4 + 1;
        local_13c = local_13c + 0x2780;
      } while ((local_1b8 != 0) && (iVar9 = local_13c, local_1b4 < 1));
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliDefaultKeyID",local_218,0xff,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      iVar9 = FUN_80005cc0(local_1b8,local_1b4,10);
      if (iVar9 - 1U < 4) {
        *(char *)(param_1 + 0x23159) = (char)(iVar9 - 1U);
      }
      else {
        *(char *)(param_1 + 0x23159) = (char)local_1b4;
      }
      local_1b8 = FUN_80041e18(0,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  local_1b0 = 0;
  do {
    local_1ac = local_1b0 + 1;
    FUN_80006c00(auStack_258,"ApCliKey%dType",local_1ac);
    *(undefined4 *)(puVar17 + 0x10) = 1;
    iVar9 = FUN_80042020(auStack_258,local_218,0x80,param_2);
    if (iVar9 != 0) {
      local_1b4 = 0;
      local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
      if (local_1b8 != 0) {
        local_220 = FUN_80005cc0(local_1b8,local_1b4,10);
        local_1b8 = FUN_80041e18(local_1b4,&DAT_800492b0);
        local_1b4 = 1;
      }
      FUN_80006c00(auStack_258,"ApCliKey%dStr",local_1ac);
      *(undefined4 *)(puVar17 + 0x10) = 0;
      iVar9 = FUN_80042020(auStack_258,local_218,0x200,param_2);
      if (iVar9 != 0) {
        local_1b4 = 0;
        local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
        if (local_1b8 != 0) {
          iVar9 = FUN_80007f18(local_1b8);
          if ((((local_220 == 0) && (iVar9 != 10)) && (iVar9 != 0x1a)) ||
             (((local_220 != 0 && (iVar9 != 5)) && (iVar9 != 0xd)))) {
            FUN_80005a84("I/F(apcli%d) Key%dStr is Invalid key length!\n",0,local_1ac);
          }
          else {
            FUN_8009aa88(param_1,local_1b8,param_1 + local_1b0 * 0x43 + 0x2304d,local_1b0);
          }
          local_1b8 = FUN_80041e18(0,&DAT_800492b0);
          local_1b4 = 1;
        }
      }
    }
    local_1b0 = local_1ac;
  } while (local_1ac < 4);
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliTxMode",local_218,0x19,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      bVar4 = FUN_8009ac8c(local_1b8);
      *(byte *)(param_1 + 0x2567f) = *(byte *)(param_1 + 0x2567f) & 0xe7 | (bVar4 & 3) << 3;
      local_1b8 = FUN_80041e18(local_1b4,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCliTxMcs",local_218,0x32,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      do {
        iVar9 = param_1 + local_1b4 * 0x2780;
        bVar4 = FUN_8009add8(local_1b8,iVar9 + 0x2567c);
        *(byte *)(iVar9 + 0x2567e) = *(byte *)(iVar9 + 0x2567e) & 0x80 | bVar4 & 0x7f;
        iVar9 = local_1b4 + 1;
        local_1b8 = FUN_80041e18(0,&DAT_800492b0);
        local_1b4 = iVar9;
        if (local_1b8 == 0) break;
      } while (iVar9 < 1);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCli_VLAN_ID",local_218,0x100,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      uVar8 = FUN_80005cc0(local_1b8,local_1b4,10);
      *(undefined2 *)(param_1 + 0x25690) = uVar8;
      local_1b8 = FUN_80041e18(local_1b4,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCli_VLAN_Priority",local_218,0x100,param_2);
  if (iVar9 != 0) {
    local_1b4 = 0;
    local_1b8 = FUN_80041e18(local_218,&DAT_800492b0);
    if (local_1b8 != 0) {
      uVar8 = FUN_80005cc0(local_1b8,local_1b4,10);
      *(undefined2 *)(param_1 + 0x25692) = uVar8;
      local_1b8 = FUN_80041e18(local_1b4,&DAT_800492b0);
      local_1b4 = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("ApCli_Wsc4digitPinCode",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_1b8,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x232c1) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x232c1) = 1;
    }
  }
  FUN_8001a088(param_1,local_218,param_2);
  FUN_800ee904(param_1,local_218,param_2);
  local_1a0 = puVar17;
  local_1a4 = 0;
  iVar9 = (uint)*(byte *)(param_1 + 0x1168f4) * 4;
  uVar13 = iVar9 + 0xeU & 0xfffffff8;
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  local_19c = iVar9;
  local_198 = (int *)(puVar17 + (0x20 - uVar13));
  iVar9 = FUN_80042020("own_ip_addr",local_218,0x20,param_2);
  if (iVar9 != 0) {
    FUN_8008dcc4(param_1,local_218);
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("radius_retry_primary_interval",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,local_1a4,10);
    *(undefined4 *)(param_1 + 0x25768) = uVar10;
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("session_timeout_interval",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x2576c) = uVar10;
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("quiet_interval",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x25770) = uVar10;
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("EAPifname",local_218,0x100,param_2);
  if (iVar9 != 0) {
    FUN_8008dd1c(param_1,local_218);
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("PreAuthifname",local_218,0x100,param_2);
  if (iVar9 != 0) {
    FUN_8008dde8(param_1,local_218);
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("PreAuth",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_1a8 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9838;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_1a8) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(bool *)(iVar14 + 10) = iVar9 != 0;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_1a8 = local_1a8 + 1;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 1;
  iVar9 = FUN_80042020("IEEE8021X",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_88 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9838;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_88) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(bool *)(iVar14 + 9) = iVar9 != 0;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_88 = local_88 + 1;
      } while (iVar9 != 0);
    }
  }
  local_238[0] = 0;
  while( true ) {
    *(undefined4 *)(puVar17 + (0x10 - uVar13)) = param_2;
    *(undefined4 *)(puVar17 + (0x14 - uVar13)) = 1;
    iVar9 = FUN_80042140("RADIUS_Server",local_218,local_238,0x100);
    if (iVar9 == 0) break;
    local_80 = 0;
    local_84 = FUN_80041e18(local_218,&DAT_800492b0);
    if ((local_84 != 0) && (local_80 < (int)(uint)*(byte *)(param_1 + 0x1168f4))) {
      local_148 = param_1 + 0xa108;
      local_144 = local_80;
      do {
        iVar9 = FUN_80041ea8(local_84,&local_21c);
        if ((iVar9 != 0) && (uVar20 = (uint)*(byte *)(local_148 + 10), uVar20 < 2)) {
          FUN_80007ecc((local_80 * 0xcc + uVar20) * 0x40 + param_1 + 0xa1a5,local_84);
          iVar9 = uVar20 * 0x49 + local_144 + param_1;
          *(char *)(iVar9 + 0xa115) = (char)((uint)local_21c >> 0x10);
          *(char *)(iVar9 + 0xa113) = (char)local_21c;
          *(char *)(iVar9 + 0xa114) = (char)((uint)local_21c >> 8);
          *(char *)(iVar9 + 0xa116) = (char)((uint)local_21c >> 0x18);
          *(char *)(local_148 + 10) = *(char *)(local_148 + 10) + '\x01';
        }
        local_84 = FUN_80041e18(0,&DAT_800492b0);
        local_80 = local_80 + 1;
        local_144 = local_144 + 0x3300;
        local_148 = local_148 + 0x3300;
      } while ((local_84 != 0) && (local_80 < (int)(uint)*(byte *)(param_1 + 0x1168f4)));
    }
  }
  local_238[0] = 0;
  FUN_800077c8(local_198,0,local_19c);
  while( true ) {
    *(undefined4 *)(puVar17 + (0x14 - uVar13)) = 1;
    *(undefined4 *)(puVar17 + (0x10 - uVar13)) = param_2;
    iVar9 = FUN_80042140("RADIUS_Port",local_218,local_238,0x80);
    if (iVar9 == 0) break;
    local_7c = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if ((iVar9 != 0) && (local_7c < (int)(uint)*(byte *)(param_1 + 0x1168f4))) {
      local_154 = param_1 + 0xa108;
      local_150 = local_7c;
      local_14c = local_198;
      do {
        if (*local_14c < (int)(uint)*(byte *)(local_154 + 10)) {
          iVar14 = *local_14c * 0x49 + local_150 + param_1;
          uVar10 = FUN_80005cc0(iVar9,0,10);
          *(char *)(iVar14 + 0xa119) = (char)((uint)uVar10 >> 0x10);
          *(char *)(iVar14 + 0xa117) = (char)uVar10;
          *(char *)(iVar14 + 0xa118) = (char)((uint)uVar10 >> 8);
          *(char *)(iVar14 + 0xa11a) = (char)((uint)uVar10 >> 0x18);
          *local_14c = *local_14c + 1;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_7c = local_7c + 1;
        local_14c = local_14c + 1;
        local_150 = local_150 + 0x3300;
        local_154 = local_154 + 0x3300;
      } while ((iVar9 != 0) && (local_7c < (int)(uint)*(byte *)(param_1 + 0x1168f4)));
    }
  }
  local_238[0] = 0;
  FUN_800077c8(local_198,0,local_19c);
  while( true ) {
    *(undefined4 *)(puVar17 + (0x10 - uVar13)) = param_2;
    *(undefined4 *)(puVar17 + (0x14 - uVar13)) = 0;
    iVar9 = FUN_80042140("RADIUS_Key",local_218,local_238,0x280);
    if (iVar9 == 0) break;
    iVar9 = FUN_80007f18(local_218);
    if (iVar9 != 0) {
      local_1a4 = 1;
    }
    local_74 = 0;
    local_78 = FUN_80041e18(local_218,&DAT_800492b0);
    if ((local_78 != 0) && (*(char *)(param_1 + 0x1168f4) != '\0')) {
      local_15c = 0;
      local_160 = param_1 + 0xa108;
      local_158 = local_198;
      do {
        iVar9 = FUN_80007f18(local_78);
        if ((iVar9 != 0) && (*local_158 < (int)(uint)*(byte *)(local_160 + 10))) {
          iVar9 = *local_158 * 0x49 + local_15c + param_1;
          local_194 = iVar9 + 0xa150;
          uVar3 = FUN_80007f18(local_78);
          *(undefined1 *)(local_194 + 0xb) = uVar3;
          uVar10 = FUN_80007f18(local_78);
          FUN_800073b4(iVar9 + 0xa11b,local_78,uVar10);
          *local_158 = *local_158 + 1;
        }
        local_78 = FUN_80041e18(0,&DAT_800492b0);
        local_74 = local_74 + 1;
        local_158 = local_158 + 1;
        local_15c = local_15c + 0x3300;
        local_160 = local_160 + 0x3300;
      } while ((local_78 != 0) && (local_74 < (int)(uint)*(byte *)(param_1 + 0x1168f4)));
    }
  }
  local_70 = 0;
  bVar1 = *(char *)(param_1 + 0x970a) != '\0';
  while (bVar1) {
    local_190 = local_70 + 1;
    FUN_80006c00(auStack_248,"NasId%d");
    *(undefined4 *)(puVar17 + (0x10 - uVar13)) = 0;
    iVar9 = FUN_80042020(auStack_248,local_218,0x40,param_2);
    if ((iVar9 != 0) && (iVar9 = FUN_80007f18(local_218), iVar9 != 0)) {
      iVar9 = local_70 * 0x3300 + param_1;
      local_18c = iVar9 + 0xa230;
      uVar3 = FUN_80007f18(local_218);
      *(undefined1 *)(local_18c + 5) = uVar3;
      uVar10 = FUN_80007f18(local_218);
      FUN_800073b4(iVar9 + 0xa225,local_218,uVar10);
    }
    local_70 = local_190;
    bVar1 = local_190 < (int)(uint)*(byte *)(param_1 + 0x970a);
  }
  iVar9 = 0;
  if (local_1a4 == 0) {
    while (local_6c = iVar9, iVar9 < (int)(uint)*(byte *)(param_1 + 0x1168f4)) {
      local_184 = iVar9 + 1;
      local_188 = 0;
      FUN_80006c00(auStack_248,"RADIUS_Key%d",local_184);
      local_238[0] = (undefined2)local_188;
      local_164 = local_188;
      while( true ) {
        *(undefined4 *)(puVar17 + (0x10 - uVar13)) = param_2;
        *(undefined4 *)(puVar17 + (0x14 - uVar13)) = 0;
        iVar14 = FUN_80042140(auStack_248,local_218,local_238,0x80);
        iVar9 = local_184;
        if (iVar14 == 0) break;
        iVar9 = FUN_80007f18(local_218);
        if ((iVar9 != 0) && (local_188 < (int)(uint)*(byte *)(local_6c * 0x3300 + param_1 + 0xa112))
           ) {
          iVar9 = local_164 + local_6c * 0x3300 + param_1;
          local_180 = iVar9 + 0xa150;
          uVar3 = FUN_80007f18(local_218);
          *(undefined1 *)(local_180 + 0xb) = uVar3;
          uVar10 = FUN_80007f18(local_218);
          FUN_800073b4(iVar9 + 0xa11b,local_218,uVar10);
          local_188 = local_188 + 1;
          local_164 = local_164 + 0x49;
        }
      }
    }
  }
  puVar17 = local_1a0;
  local_17c = 0;
  *(undefined4 *)(local_1a0 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_PROTECT",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,local_17c,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x26207) = (char)local_17c;
    }
    else {
      *(undefined1 *)(param_1 + 0x26207) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_MIMOPSEnable",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x26208) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26208) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_MIMOPSMode",local_218,0x19,param_2);
  if (iVar9 != 0) {
    FUN_80005cc0(local_218,0,10);
    *(byte *)(param_1 + 0x25e0b) = *(byte *)(param_1 + 0x25e0b) | 3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_BADecline",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x26209) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26209) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_DisableReordering",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x2620a) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x2620a) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_AutoBA",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25e0a);
    pbVar12 = (byte *)(param_1 + 0x25e0e);
    if (iVar9 == 0) {
      bVar4 = *pbVar15 & 0xf8;
      bVar6 = 4;
    }
    else {
      bVar4 = *pbVar15 & 0xf9 | 1;
      bVar6 = 2;
    }
    *pbVar15 = bVar4 | bVar6;
    bVar4 = *pbVar12;
    bVar6 = *(byte *)(param_1 + 0x25e0a) & 1;
    *pbVar12 = bVar4 & 0xfe | bVar6;
    *pbVar12 = bVar4 & 0xf8 | bVar6 | *(byte *)(param_1 + 0x25e0a) & 6;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_HTC",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x1152b8) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x1152b8) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_LinkAdapt",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x1152c1) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x1152c1) = 1;
      *(undefined1 *)(param_1 + 0x1152b8) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_RDG",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25e2c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25e2c) = 1;
      *(undefined1 *)(param_1 + 0x1152b8) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_AMSDU",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25e0a);
    if (iVar9 == 0) {
      bVar4 = *pbVar15 & 0xbf;
    }
    else {
      bVar4 = *pbVar15 | 0x40;
    }
    *pbVar15 = bVar4;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_MpduDensity",local_218,0x19,param_2);
  if (iVar9 != 0) {
    uVar13 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25e0a);
    if (uVar13 < 8) {
      *pbVar15 = *pbVar15 & 199 | (byte)((uVar13 & 7) << 3);
    }
    else {
      *pbVar15 = *pbVar15 & 199 | 0x20;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_BAWinSize",local_218,0x19,param_2);
  if (iVar9 != 0) {
    FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25e0c) = 0x40;
    *(undefined1 *)(param_1 + 0x25e08) = 0x40;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_GI",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25de9);
    if (iVar9 == 1) {
      bVar4 = *pbVar15 | 0x10;
    }
    else {
      bVar4 = *pbVar15 & 0xef;
    }
    *pbVar15 = bVar4;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_OpMode",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25dea);
    if (iVar9 == 1) {
      bVar4 = *pbVar15 | 1;
    }
    else {
      bVar4 = *pbVar15 & 0xfe;
    }
    *pbVar15 = bVar4;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("FixedTxMode",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_17c = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if ((iVar9 != 0) && (local_17c < (int)(uint)*(byte *)(param_1 + 0x1168f4))) {
      iVar14 = param_1 + 0x9798;
      do {
        bVar4 = FUN_8009ac8c(iVar9);
        *(byte *)(iVar14 + 5) = *(byte *)(iVar14 + 5) & 0xe7 | (bVar4 & 3) << 3;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_17c = local_17c + 1;
        if (iVar9 == 0) break;
      } while (local_17c < (int)(uint)*(byte *)(param_1 + 0x1168f4));
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_BW",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25de9);
    if (iVar9 == 1) {
      bVar4 = *pbVar15 | 8;
    }
    else {
      bVar4 = *pbVar15 & 0xf7;
    }
    *pbVar15 = bVar4;
    *(byte *)(param_1 + 0x26240) =
         *(byte *)(param_1 + 0x26240) & 0x7f | (*(byte *)(param_1 + 0x25de9) >> 3) << 7;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_EXTCHA",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25dea);
    if (iVar9 == 0) {
      bVar4 = *pbVar15;
      bVar6 = 6;
    }
    else {
      bVar4 = *pbVar15 & 0xf9;
      bVar6 = 2;
    }
    *pbVar15 = bVar4 | bVar6;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_MCS",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_68 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if ((iVar9 != 0) && (local_68 < (int)(uint)*(byte *)(param_1 + 0x1168f4))) {
      iVar14 = param_1 + 0x9798;
      do {
        uVar13 = FUN_80005cc0(iVar9,0,10);
        if ((uVar13 < 0x18) || (uVar13 == 0x20)) {
          *(byte *)(iVar14 + 4) = *(byte *)(iVar14 + 4) & 0x80 | (byte)uVar13 & 0x7f;
        }
        else {
          *(byte *)(iVar14 + 4) = *(byte *)(iVar14 + 4) & 0x80 | 0x21;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_68 = local_68 + 1;
        iVar14 = iVar14 + 0x3300;
      } while ((iVar9 != 0) && (local_68 < (int)(uint)*(byte *)(param_1 + 0x1168f4)));
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_STBC",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x25de9);
    if (iVar9 == 1) {
      bVar4 = *pbVar15 | 0x20;
    }
    else {
      bVar4 = *pbVar15 & 0xdf;
    }
    *pbVar15 = bVar4;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_40MHZ_INTOLERANT",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x2620b) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x2620b) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_TxStream",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 1) {
      *(undefined1 *)(param_1 + 0x26217) = 1;
    }
    else if (iVar9 == 2) {
      *(undefined1 *)(param_1 + 0x26217) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x26217) = 3;
      if (*(uint *)(param_1 + 0x82f8) < 0x28830300) {
        *(undefined1 *)(param_1 + 0x26217) = 2;
      }
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_RxStream",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 1) {
      *(undefined1 *)(param_1 + 0x26218) = 1;
    }
    else if (iVar9 == 2) {
      *(undefined1 *)(param_1 + 0x26218) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x26218) = 3;
      if (*(uint *)(param_1 + 0x82f8) < 0x28830300) {
        *(undefined1 *)(param_1 + 0x26218) = 2;
      }
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("GreenAP",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x258ed) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x258ed) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_DisallowTKIP",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 1) {
      *(undefined1 *)(param_1 + 0x2f502) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x2f502) = 0;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("OBSSScanParam",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_178 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    while (iVar9 != 0) {
      iVar9 = FUN_80005cc0(iVar9,0,10);
      uVar8 = (undefined2)iVar9;
      switch(local_178) {
      case 0:
        if (iVar9 - 5U < 0x3e4) {
          *(undefined2 *)(param_1 + 0x25f62) = uVar8;
        }
        else {
          pcVar11 = 
          "Invalid OBSSScanParam for Dot11OBssScanPassiveDwell(%d), should in range 5~1000\n";
LAB_80047a1a:
          FUN_80005a84(pcVar11);
        }
        break;
      case 1:
        if (0x3de < iVar9 - 10U) {
          pcVar11 = 
          "Invalid OBSSScanParam for Dot11OBssScanActiveDwell(%d), should in range 10~1000\n";
          goto LAB_80047a1a;
        }
        *(undefined2 *)(param_1 + 0x25f64) = uVar8;
        break;
      case 2:
        *(undefined2 *)(param_1 + 0x25f66) = uVar8;
        break;
      case 3:
        if (0x2648 < iVar9 - 200U) {
          pcVar11 = 
          "Invalid OBSSScanParam for Dot11OBssScanPassiveTotalPerChannel(%d), should in range 200~10000\n"
          ;
          goto LAB_80047a1a;
        }
        *(undefined2 *)(param_1 + 0x25f68) = uVar8;
        break;
      case 4:
        if (0x26fc < iVar9 - 0x14U) {
          pcVar11 = 
          "Invalid OBSSScanParam for Dot11OBssScanActiveTotalPerChannel(%d), should in range 20~10000\n"
          ;
          goto LAB_80047a1a;
        }
        *(undefined2 *)(param_1 + 0x25f6a) = uVar8;
        break;
      case 5:
        iVar9 = 0x25f6c;
        goto LAB_80047a0e;
      case 6:
        iVar9 = 0x25f6e;
LAB_80047a0e:
        *(undefined2 *)(param_1 + iVar9) = uVar8;
      }
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_178 = local_178 + 1;
    }
    if (local_178 != 7) {
      FUN_80005a84("Wrong OBSSScanParamtetrs format in dat file!!!!! Use default value.\n");
      *(undefined2 *)(param_1 + 0x25f64) = 10;
      *(undefined2 *)(param_1 + 0x25f62) = 0x14;
      *(undefined2 *)(param_1 + 0x25f66) = 300;
      *(undefined2 *)(param_1 + 0x25f68) = 200;
      *(undefined2 *)(param_1 + 0x25f6a) = 0x14;
      *(undefined2 *)(param_1 + 0x25f6c) = 5;
      *(undefined2 *)(param_1 + 0x25f6e) = 0x19;
    }
    *(uint *)(param_1 + 0x25f70) =
         (uint)*(ushort *)(param_1 + 0x25f66) * (uint)*(ushort *)(param_1 + 0x25f6c);
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("Bss2040Coexist",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    *(bool *)(param_1 + 0x25f28) = iVar9 == 1;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_BSSCoexistence",local_218,0x19,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    *(bool *)(param_1 + 0x25f28) = iVar9 == 1;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("HT_BSSCoexApCntThr",local_218,0x19,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25f29) = uVar3;
  }
  local_64 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  bVar1 = *(char *)(param_1 + 0x970a) != '\0';
  while (bVar1) {
    local_174 = local_64 + 1;
    FUN_80006c00(&local_230,"WscDefaultSSID%d",local_174);
    *(undefined4 *)(puVar17 + 0x10) = 0;
    iVar9 = FUN_80042020(&local_230,local_218,0x21,param_2);
    if (iVar9 != 0) {
      iVar14 = param_1 + local_64 * 0x3300;
      FUN_800077c8(iVar14 + 0xc7a9,0,0x24);
      uVar10 = FUN_80007f18(local_218);
      local_170 = iVar14 + 0xc7ad;
      FUN_800073b4(local_170,local_218,uVar10);
      iVar9 = FUN_80007f18(local_218);
      *(uint *)(iVar14 + 0xc7a8) = (uint)*(byte *)(iVar14 + 0xc7a8) | iVar9 << 8;
      *(char *)(iVar14 + 0xc7ac) = (char)((uint)iVar9 >> 0x18);
    }
    local_64 = local_174;
    bVar1 = local_174 < (int)(uint)*(byte *)(param_1 + 0x970a);
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscConfMode",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_60 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa638;
      do {
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_60) break;
        if (iVar9 - 1U < 7) {
          *(int *)(iVar14 + 4) = iVar9;
        }
        else {
          *(undefined4 *)(iVar14 + 4) = 0;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_60 = local_60 + 1;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscConfStatus",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_5c = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa640;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_5c) break;
        uVar3 = FUN_80005cc0(iVar9,0,10);
        *(undefined1 *)(iVar14 + 4) = uVar3;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_5c = local_5c + 1;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscEnProfConfMethods",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_58 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa640;
      do {
        cVar5 = FUN_80005cc0(iVar9,0,10);
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_58) break;
        if (cVar5 == '\0') {
          *(undefined1 *)(iVar14 + 8) = 0;
        }
        else {
          *(undefined1 *)(iVar14 + 8) = 1;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_58 = local_58 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscConfMethods",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_54 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa640;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_54) break;
        uVar8 = FUN_80005cc0(iVar9,0,0x10);
        *(undefined2 *)(iVar14 + 6) = uVar8;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_54 = local_54 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscKeyASCII",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_50 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar9 = param_1 + 0xc7c8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_50) break;
        uVar13 = FUN_80005cc0(local_218,0,10);
        if ((uVar13 < 2) || (uVar13 - 8 < 0x38)) {
          *(uint *)(iVar9 + 8) = uVar13;
        }
        else {
          *(undefined4 *)(iVar9 + 8) = 8;
        }
        FUN_80005a84("WscKeyASCII=%d\n",*(undefined4 *)(iVar9 + 8));
        iVar14 = FUN_80041e18(0,&DAT_800492b0);
        iVar9 = iVar9 + 0x3300;
        local_50 = local_50 + 1;
      } while (iVar14 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscSecurityMode",local_218,0x40,param_2);
  if (iVar9 != 0) {
    iVar9 = 0;
    if (*(byte *)(param_1 + 0x970a) != 0) {
      iVar14 = param_1 + 0xc9f8;
      do {
        *(undefined4 *)(iVar14 + 4) = 3;
        iVar9 = iVar9 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a));
    }
    local_4c = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xc9f8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_4c) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if (iVar9 < 4) {
          *(int *)(iVar14 + 4) = iVar9;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_4c = local_4c + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscMaxPinAttack",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_48 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xc988;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_48) break;
        uVar3 = FUN_80005cc0(iVar9,0,10);
        *(undefined1 *)(iVar14 + 7) = uVar3;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_48 = local_48 + 1;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscSetupLockTime",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_44 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xc988;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_44) break;
        uVar10 = FUN_80005cc0(iVar9,0,10);
        *(undefined4 *)(iVar14 + 8) = uVar10;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_44 = local_44 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscProfileSecurity",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 1) {
      *(undefined1 *)(param_1 + 0x258ef) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x258ef) = 0;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WCNTest",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_16c = 0;
    iVar9 = FUN_80008104(local_218,&DAT_8004a310,1);
    if (iVar9 != 0) {
      local_16c = 1;
    }
    iVar9 = 0;
    if (*(byte *)(param_1 + 0x970a) != 0) {
      iVar14 = param_1 + 0xc7c8;
      do {
        iVar9 = iVar9 + 1;
        *(char *)(iVar14 + 5) = (char)local_16c;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x970a));
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("CarrierDetect",local_218,0x80,param_2);
  if (iVar9 == 0) {
    *(undefined1 *)(param_1 + 0x25ea8) = 0;
  }
  else {
    iVar9 = FUN_80008104(local_218,&DAT_8004a310,1);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x25ea8) = 0;
    }
    else {
      iVar9 = FUN_80008104(local_218,&DAT_8004a314,1);
      if (iVar9 == 0) {
        *(undefined1 *)(param_1 + 0x25ea8) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25ea8) = 0;
      }
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("CarrierCriteria",local_218,0x80,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x25ed0) = uVar10;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("McastPhyMode",local_218,0x20,param_2);
  if (iVar9 == 0) {
LAB_800483d8:
    FUN_800073b4(param_1 + 0x26240,param_1 + 0x75dec,2);
  }
  else {
    bVar4 = FUN_80005cc0(local_218,0,10);
    pbVar15 = (byte *)(param_1 + 0x26240);
    *pbVar15 = *pbVar15 & 0x7f | (*(byte *)(param_1 + 0x25de9) >> 3) << 7;
    if (bVar4 == 1) {
      *(byte *)(param_1 + 0x26241) = *(byte *)(param_1 + 0x26241) & 0x3f;
      *pbVar15 = *pbVar15 & 0x7f;
    }
    else if (bVar4 < 2) {
      if (bVar4 == 0) goto LAB_800483d8;
LAB_800483b4:
      FUN_80005a84("unknow Muticast PhyMode %d.\n");
      FUN_80005a84("0:Disable 1:CCK, 2:OFDM, 3:HTMIX.\n");
    }
    else {
      if (bVar4 == 2) {
        bVar4 = *(byte *)(param_1 + 0x26241);
        bVar6 = 0x40;
      }
      else {
        if (bVar4 != 3) goto LAB_800483b4;
        bVar4 = *(byte *)(param_1 + 0x26241);
        bVar6 = 0x80;
      }
      *(byte *)(param_1 + 0x26241) = bVar4 & 0x3f | bVar6;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("McastMcs",local_218,0x20,param_2);
  if (iVar9 == 0) {
    *(byte *)(param_1 + 0x26240) = *(byte *)(param_1 + 0x26240) & 0x80;
    goto LAB_80048486;
  }
  bVar6 = FUN_80005cc0(local_218,0,10);
  uVar13 = (uint)bVar6;
  bVar4 = *(byte *)(param_1 + 0x26241) >> 6;
  if (bVar4 == 0) {
    if ((3 < uVar13) && (3 < uVar13 - 8)) {
      pcVar11 = "MCS must in range of 0 ~ 3 and 8 ~ 11 for CCK Mode.\n";
      goto LAB_80048442;
    }
  }
  else if ((bVar4 == 1) && (7 < uVar13)) {
    pcVar11 = "MCS must in range from 0 to 7 for CCK Mode.\n";
LAB_80048442:
    FUN_80005a84(pcVar11);
    goto LAB_80048486;
  }
  *(byte *)(param_1 + 0x26240) = *(byte *)(param_1 + 0x26240) & 0x80 | bVar6 & 0x7f;
LAB_80048486:
  FUN_800423fc(param_1,local_218,param_2);
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("Wsc4digitPinCode",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_40 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xa650;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_40) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(bool *)(iVar14 + 9) = iVar9 != 0;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_40 = local_40 + 1;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscVendorPinCode",local_218,0x100,param_2);
  if ((iVar9 != 0) && (iVar9 = FUN_8009ae7c(param_1,local_218,param_1 + 0xa63c), iVar9 == 0)) {
    FUN_80005a84("%s - WscVendorPinCode: invalid pin code(%s)\n","RTMPSetProfileParameters",
                 local_218);
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("WscV2Support",local_218,0x20,param_2);
  if (iVar9 != 0) {
    local_3c = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xc8d8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_3c) break;
        uVar3 = FUN_80005cc0(iVar9,0,10);
        *(undefined1 *)(iVar14 + 0xd) = uVar3;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_3c = local_3c + 1;
      } while (iVar9 != 0);
    }
  }
  local_168 = 0;
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VLAN_TAG",local_218,0x20,param_2);
  if ((iVar9 != 0) && (iVar9 = FUN_80041e18(local_218,&DAT_800492b0), iVar9 != 0)) {
    iVar14 = param_1 + 0x9eb8;
    do {
      if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_168) break;
      iVar9 = FUN_80005cc0(iVar9,0,10);
      *(bool *)(iVar14 + 8) = iVar9 != 0;
      iVar9 = FUN_80041e18(0,&DAT_800492b0);
      local_168 = local_168 + 1;
      iVar14 = iVar14 + 0x3300;
    } while (iVar9 != 0);
  }
  DAT_80135ae0 = 0;
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("AllowNoneVLAN",local_218,0x100,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    DAT_80135ae0 = iVar9 == 1;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VLAN_ID",local_218,0x100,param_2);
  if (iVar9 != 0) {
    local_38 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9eb8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_38) break;
        uVar8 = FUN_80005cc0(iVar9,0,10);
        *(undefined2 *)(iVar14 + 10) = uVar8;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        iVar14 = iVar14 + 0x3300;
        local_38 = local_38 + 1;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VLAN_Priority",local_218,0x100,param_2);
  if (iVar9 != 0) {
    local_34 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0x9ec0;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_34) break;
        uVar8 = FUN_80005cc0(iVar9,0,10);
        *(undefined2 *)(iVar14 + 4) = uVar8;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_34 = local_34 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("__SkipIfNotINIC__BUILT_IN_BRIDGE",local_218,0x100,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      DAT_80135aac = 0;
      FUN_8000cd94();
    }
    else {
      DAT_80135aac = 1;
      FUN_8000cda0();
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("EntryLifeCheck",local_218,0x100,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (0xffff < iVar9) {
      iVar9 = 0x400;
    }
    *(int *)(param_1 + 0x258e0) = iVar9;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoTurbine",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d00) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoClassifierEnable",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d01) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoHighTxMode",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d02) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoTxPwr",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d03) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoMCSEnable",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d04) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoMCS",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d05) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoTxBASize",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d06) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoTxLifeTimeMode",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d07) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoTxLifeTime",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar3 = FUN_80005cc0(local_218,0,10);
    *(undefined1 *)(param_1 + 0x25d08) = uVar3;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("VideoTxRetryLimit",local_218,10,param_2);
  if (iVar9 != 0) {
    uVar7 = FUN_80005cc0(local_218,0,10);
    *(ushort *)(param_1 + 0x25d0a) = uVar7 & 0xff;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("RTSRetryCount",local_218,10,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 - 1U < 0x20) {
      *(int *)(param_1 + 0x2f55c) = iVar9;
    }
    else {
      *(int *)(param_1 + 0x2f55c) = 0x20;
    }
    *(uint *)(*(int *)(param_1 + 0x78) + 0x1344) =
         *(uint *)(*(int *)(param_1 + 0x78) + 0x1344) & 0xffffff00 | *(uint *)(param_1 + 0x2f55c);
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("BGMultiClient",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116c4d) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x116c4d) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("EnhanceMultiClient",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116c4e) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x116c4e) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("RssiDisauth",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_30 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xc9f8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_30) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        *(bool *)(iVar14 + 10) = iVar9 != 0;
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_30 = local_30 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("RssiThreshold",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_2c = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xc9f8;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_2c) break;
        cVar5 = FUN_80005cc0(iVar9,0,10);
        if ((byte)(cVar5 + 100U) < 100) {
          *(char *)(iVar14 + 0xb) = cVar5;
        }
        else {
          *(undefined1 *)(iVar14 + 0xb) = 0;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_2c = local_2c + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("PollingRssiInterval",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_28 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xca00;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_28) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if (iVar9 - 1U < 0xe10) {
          *(int *)(iVar14 + 4) = iVar9;
        }
        else {
          *(undefined4 *)(iVar14 + 4) = 0;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_28 = local_28 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("TimeExceedRssiThreshold",local_218,0x40,param_2);
  if (iVar9 != 0) {
    local_24 = 0;
    iVar9 = FUN_80041e18(local_218,&DAT_800492b0);
    if (iVar9 != 0) {
      iVar14 = param_1 + 0xca00;
      do {
        if ((int)(uint)*(byte *)(param_1 + 0x970a) <= local_24) break;
        iVar9 = FUN_80005cc0(iVar9,0,10);
        if (iVar9 - 1U < 10000) {
          *(int *)(iVar14 + 8) = iVar9;
        }
        else {
          *(undefined4 *)(iVar14 + 8) = 0;
        }
        iVar9 = FUN_80041e18(0,&DAT_800492b0);
        local_24 = local_24 + 1;
        iVar14 = iVar14 + 0x3300;
      } while (iVar9 != 0);
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("EnVendorId",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116c60) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x116c60) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("AssociationInfoEvent",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116c4f) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x116c4f) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("SiteSurveyRssi",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116c50) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x116c50) = 1;
    }
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("TX_RETRY_NUM",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x116c58) = uVar10;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("RTS_RETRY_NUM",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x116c5c) = uVar10;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("AUTO_CH_BUSY_THRESHOLD",local_218,0x20,param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_80005cc0(local_218,0,10);
    *(undefined4 *)(param_1 + 0x116c54) = uVar10;
  }
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("McastPsQEnable",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x116c6c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x116c6c) = 1;
    }
  }
  puVar21 = (undefined1 *)(param_1 + 0x116c6d);
  *puVar21 = 1;
  *(undefined4 *)(puVar17 + 0x10) = 1;
  iVar9 = FUN_80042020("DropMaskEnable",local_218,0x20,param_2);
  if (iVar9 != 0) {
    iVar9 = FUN_80005cc0(local_218,0,10);
    if (iVar9 == 0) {
      *puVar21 = 0;
    }
    else {
      *puVar21 = 1;
    }
  }
  FUN_8000dedc(local_218);
  return 0;
}


