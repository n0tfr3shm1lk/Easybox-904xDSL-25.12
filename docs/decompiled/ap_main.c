// Decompiled AP init entry (v2.5.1.3). Startup at 0x80001000 jumps here
// (jalr at 0x80001118): FUN_80120860 @ 0x80120860 (raw offset 0x11f860).

// FUNC FUN_80120860 @ 80120860 size=1180
======================================================================


undefined4 FUN_80120860(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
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
  uVar4 = _DAT_b0000010 >> 8 & 3;
  if (uVar4 == 1) {
    uRam801545a0 = 384000000;
  }
  else if (uVar4 < 2) {
    uRam801545a0 = 250000000;
  }
  else if (uVar4 == 2) {
    uRam801545a0 = 480000000;
  }
  else if (uVar4 == 3) {
    uRam801545a0 = 500000000;
  }
  else {
    uRam801545a0 = 250000000;
  }
  if ((_DAT_b0000010 & 0x20000) == 0) {
    uRam80154734 = 4;
  }
  else {
    uRam80154734 = 3;
  }
  uVar4 = _DAT_b0000010 & 0xf;
  _DAT_8015459c = uRam801545a0 / uRam80154734;
  if (uRam80154734 == 0) {
    trap(7);
  }
  if (uVar4 == 2) {
    _DAT_b0000014 = _DAT_b0000014 | 0x100;
    uVar4 = 0xffdf0000;
LAB_80120a08:
    uVar4 = uVar4 | 0xffff;
LAB_80120a34:
    _DAT_b0000030 = _DAT_b0000030 & uVar4;
  }
  else {
    if (uVar4 < 3) {
      if (uVar4 == 1) {
        _DAT_b0000014 = _DAT_b0000014 | 0x180;
        uVar4 = 0xffd70000;
        goto LAB_80120a08;
      }
    }
    else if (uVar4 == 3) {
      _DAT_b0000014 = _DAT_b0000014 | 0x80;
      uVar4 = 0xffff7fff;
      goto LAB_80120a34;
    }
    _DAT_b0000014 = _DAT_b0000014 | 0x180;
    _DAT_b0000030 = _DAT_b0000030 & 0xffe1ffff;
    _DAT_b0000034 = _DAT_b0000034 | 0x7400000;
  }
  func_0x80005b88(0xe100);
  FUN_80005a84("\n=================================================================\n");
  FUN_80005a84("\tRalink %s iNIC on %s <%s>\n",&UNK_801129d0,&UNK_801129b8,&UNK_801129c4);
  FUN_80005a84("\n");
  FUN_80005a84("\t\tUsed Memory %dK\n",0x585);
  FUN_80005a84("\t\tFree Memory Base = 0x%08X\n",0x80166570);
  FUN_80005a84("\t\tCached text size = %d\n",0x86c0);
  FUN_80005a84(&UNK_80112a44,1000);
  FUN_80005a84("===================================================================\n\n");
  pcVar7 = "match";
  if (param_1 != 0x464c457f) {
    pcVar7 = "fail!";
  }
  FUN_80005a84("Check Firmware CRC (0x%08x ~ 0x%08x) -- %s\n",param_1,0x464c457f,pcVar7);
  do {
  } while (param_1 != 0x464c457f);
  func_0x8001d6dc();
  iVar3 = FUN_8001aad4();
  iVar9 = 0x1000000;
  if (iVar3 != 1) {
    iVar9 = 0x800000;
  }
  FUN_80005a84("SYSCFG = 0x%08x\n",_DAT_b0000010);
  FUN_80005a84("SDRAM CFG0 = 0x%08x\n",uRamb0000300);
  FUN_80005a84("SDRAM CFG1 = 0x%08x\n",uRamb0000304);
  func_0x8011f7b0();
  FUN_8011fb84();
  uVar8 = 0x80110000;
  FUN_80005a84("MAX_MEMORY = 0x%x\n",iVar9);
  FUN_800073b4(iVar9 + 0x7ffd0000,0x801d0000,0x20000);
  func_0x8000de1c(0x80166570,iVar9 + -0x196570);
  func_0x8001c460();
  func_0x800048ac();
  FUN_80120770();
  func_0x80120cfc();
  func_0x80120d50(0);
  Status = Status | 1;
  func_0x80120ec8();
  func_0x8011f744();
  uVar4 = -(uint)_DAT_80154524;
  uVar2 = uVar4 & 0x80109040;
  do {
    cacheOp(0x1c,uVar2);
    bVar1 = uVar2 != (uVar4 & 0x801116ff);
    uVar2 = uVar2 + _DAT_80154524;
  } while (bVar1);
  FUN_8000b4dc();
  FUN_8000c5c8();
  func_0x800088a4();
  FUN_80003a18("rt_buf_init");
  func_0x80121078();
  puVar5 = &DAT_b0000060;
  _DAT_b0000060 = 0;
  uVar6 = 0;
  FUN_80005a84("GPIOMODE(%08x) = %08x\n");
  func_0x8000cd54();
  func_0x8000cbf4();
  puStackX_4 = puVar5;
  uStackX_8 = uVar6;
  uStackX_c = uVar8;
  uVar8 = FUN_80006be8(auStack_410,"Never happen...\n",&puStackX_4);
  thunk_FUN_8000c74c(auStack_410);
  FUN_80008efc();
  if ((_DAT_80123e10 != (code *)0x0) && (_DAT_80123e14 == 0)) {
    _DAT_80123e14 = 1;
    (*_DAT_80123e10)(auStack_410);
    _DAT_80123e14 = 0;
  }
  FUN_80009640();
  return uVar8;
}

