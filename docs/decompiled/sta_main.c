// Decompiled STA init entry (v2.4.0.9). Startup at 0x80001000 jumps here
// (jalr at 0x80001118): FUN_800f9bb0 @ 0x800f9bb0 (raw offset 0xf8bb0).

// FUNC FUN_800f9bb0 @ 800f9bb0 size=1152
======================================================================


undefined4 FUN_800f9bb0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 *puStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  undefined1 auStack_410 [1008];
  
  iVar3 = 0x7ff;
  uRamb0000064 = 0;
  do {
    bVar1 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  uVar4 = uRamb0000010 >> 8 & 3;
  if (uVar4 == 1) {
    uRam8010d280 = 384000000;
  }
  else if (uVar4 < 2) {
    uRam8010d280 = 250000000;
  }
  else if (uVar4 == 2) {
    uRam8010d280 = 480000000;
  }
  else if (uVar4 == 3) {
    uRam8010d280 = 500000000;
  }
  else {
    uRam8010d280 = 250000000;
  }
  if ((uRamb0000010 & 0x20000) == 0) {
    uRam8010d414 = 4;
  }
  else {
    uRam8010d414 = 3;
  }
  uVar4 = uRamb0000010 & 0xf;
  uRam8010d27c = uRam8010d280 / uRam8010d414;
  if (uRam8010d414 == 0) {
    trap(7);
  }
  if (uVar4 == 2) {
    uRamb0000014 = uRamb0000014 | 0x100;
    uVar4 = 0xffdf0000;
LAB_800f9d58:
    uVar4 = uVar4 | 0xffff;
LAB_800f9d84:
    _DAT_b0000030 = _DAT_b0000030 & uVar4;
  }
  else {
    if (uVar4 < 3) {
      if (uVar4 == 1) {
        uRamb0000014 = uRamb0000014 | 0x180;
        uVar4 = 0xffd70000;
        goto LAB_800f9d58;
      }
    }
    else if (uVar4 == 3) {
      uRamb0000014 = uRamb0000014 | 0x80;
      uVar4 = 0xffff7fff;
      goto LAB_800f9d84;
    }
    uRamb0000014 = uRamb0000014 | 0x180;
    _DAT_b0000030 = _DAT_b0000030 & 0xffe1ffff;
    _DAT_b0000034 = _DAT_b0000034 | 0x7400000;
  }
  func_0x80005428(0xe100);
  FUN_80005324("\n=================================================================\n");
  FUN_80005324("\tRalink %s iNIC on %s <%s>\n",&UNK_800f1c80,&UNK_800f1c68,&UNK_800f1c74);
  FUN_80005324("\n");
  FUN_80005324("\t\tUsed Memory %dK\n",0x450);
  FUN_80005324("\t\tFree Memory Base = 0x%08X\n",0x80119250);
  FUN_80005324("\t\tCached text size = %d\n",0x4c60);
  FUN_80005324(&UNK_800f1cf4,1000);
  FUN_80005324("===================================================================\n\n");
  pcVar7 = "match";
  if (param_1 != 0x464c457f) {
    pcVar7 = "fail!";
  }
  FUN_80005324("Check Firmware CRC (0x%08x ~ 0x%08x) -- %s\n",param_1,0x464c457f,pcVar7);
  do {
  } while (param_1 != 0x464c457f);
  FUN_80005324("SYSCFG = 0x%08x\n",uRamb0000010);
  FUN_80005324("SDRAM CFG0 = 0x%08x\n",uRamb0000300);
  FUN_80005324("SDRAM CFG1 = 0x%08x\n",uRamb0000304);
  func_0x800f8b10();
  FUN_800f8ee4();
  uVar8 = 0x800f0000;
  FUN_80005324("MAX_MEMORY = 0x%x\n",0x800000);
  FUN_80006c54(0x807d0000,0x801d0000,0x20000);
  func_0x8000c6b8(0x80119250,0x6b6db0);
  func_0x80095cdc();
  func_0x8000415c();
  FUN_800f9ad0();
  func_0x800fa030();
  func_0x800fa084(0);
  Status = Status | 1;
  func_0x800fa1fc();
  func_0x800f8aa4();
  uVar4 = -(uint)_DAT_8010d204;
  uVar2 = uVar4 & 0x800ec0a0;
  do {
    cacheOp(0x1c,uVar2);
    bVar1 = uVar2 != (uVar4 & 0x800f0cff);
    uVar2 = uVar2 + _DAT_8010d204;
  } while (bVar1);
  FUN_8000ad54();
  FUN_8000be40();
  func_0x80008144();
  FUN_80003330("rt_buf_init");
  func_0x800fa368();
  puVar5 = &DAT_b0000060;
  _DAT_b0000060 = 0;
  uVar6 = 0;
  FUN_80005324("GPIOMODE(%08x) = %08x\n");
  func_0x8000c594();
  func_0x8000c434();
  puStackX_4 = puVar5;
  uStackX_8 = uVar6;
  uStackX_c = uVar8;
  uVar8 = FUN_80006488(auStack_410,"Never happen...\n",&puStackX_4);
  thunk_FUN_8000bfc4(auStack_410);
  FUN_80008774();
  if ((_DAT_800fb2f0 != (code *)0x0) && (_DAT_800fb2f4 == 0)) {
    _DAT_800fb2f4 = 1;
    (*_DAT_800fb2f0)(auStack_410);
    _DAT_800fb2f4 = 0;
  }
  FUN_80008eb8();
  return uVar8;
}

