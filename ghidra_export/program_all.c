// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 6

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  bool in_NG;
  
  if (in_NG) {
    software_interrupt(0xa16dff);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
  undefined4 unaff_r5;
  undefined1 in_ZR;
  bool in_CY;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined1 uStack00000000;
  
  if (!in_CY) {
    in_CY = (undefined1 *)0xaaff < &uStack00000000;
    in_ZR = &uStack00000000 == (undefined1 *)0xab00;
  }
  if (in_CY && !(bool)in_ZR) {
    coprocessor_moveto(8,4,2,unaff_r5,in_cr7,in_cr3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  undefined4 unaff_r5;
  undefined1 in_ZR;
  bool in_CY;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined1 uStack00000000;
  
  if (!in_CY) {
    in_CY = (undefined1 *)0xaaff < &uStack00000000;
    in_ZR = &uStack00000000 == (undefined1 *)0xab00;
  }
  if (in_CY && !(bool)in_ZR) {
    coprocessor_moveto(8,4,2,unaff_r5,in_cr7,in_cr3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
  undefined4 unaff_r5;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr3;
  undefined4 in_cr7;
  
  if (in_CY && !in_ZR) {
    coprocessor_moveto(8,4,2,unaff_r5,in_cr7,in_cr3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  undefined4 unaff_r5;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr3;
  undefined4 in_cr7;
  
  if (in_CY && !in_ZR) {
    coprocessor_moveto(8,4,2,unaff_r5,in_cr7,in_cr3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=56) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8 FIQ(int param_1,int param_2)

{
  int iVar1;
  uint unaff_r6;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  if (in_CY && !in_ZR) {
    func_0xff836bdc();
    if (!in_CY) {
      func_0xff5d0a08();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_CY || in_ZR) {
    return *(undefined8 *)(param_2 + -0x14);
  }
  if ((bool)in_NG == in_OV) {
    coprocessor_function(0,10,0,in_cr6,in_cr4,in_cr8);
  }
  if (!in_OV) {
    coprocessor_load(5,in_cr14,unaff_r6 + 0x37c);
  }
  if (!in_ZR && (bool)in_NG == in_OV) {
    unaff_r6 = in_r12 | 0x3b00;
  }
  if ((bool)in_NG == in_OV) {
    coprocessor_loadlong(0xf,in_cr6,unaff_r6 + 0x2b4);
  }
  iVar1 = param_1;
  if (in_ZR || (bool)in_NG != in_OV) {
    iVar1 = param_1 + -0x29c;
    coprocessor_store(0xb,in_cr12,param_1);
  }
  if (!in_OV) {
    func_0xffce14a8(iVar1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


