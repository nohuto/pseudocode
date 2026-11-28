/*
 * XREFs of ___report_securityfailure @ 0x6997BF5C
 * Callers:
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 * Callees:
 *     ___raise_securityfailure @ 0x6997BE01 (___raise_securityfailure.c)
 */

void __usercall __noreturn __report_securityfailure(int a1@<ebx>, int a2@<edi>, int a3@<esi>, unsigned int a4)
{
  int v4; // edx
  int v5; // ecx
  unsigned int v6; // kr00_4
  int vars0; // [esp+31Ch] [ebp+0h]
  int retaddr; // [esp+320h] [ebp+4h]

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a4);
  dword_69D43578 = 0;
  dword_69D43574 = v5;
  dword_69D43570 = v4;
  dword_69D4356C = a1;
  dword_69D43568 = a3;
  dword_69D43564 = a2;
  word_69D43590 = __SS__;
  word_69D43584 = __CS__;
  word_69D43560 = __DS__;
  word_69D4355C = __ES__;
  word_69D43558 = __FS__;
  word_69D43554 = __GS__;
  v6 = __readeflags();
  dword_69D43588 = v6;
  dword_69D4357C = vars0;
  dword_69D43580 = retaddr;
  dword_69D4358C = (int)&a4;
  dword_69D43484 = retaddr;
  __guard_xfg_check_icall_fptr = -1073740791;
  dword_69D4347C = 1;
  dword_69D43488 = 1;
  dword_69D4348C = a4;
  __raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
