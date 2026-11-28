/*
 * XREFs of ___report_gsfailure @ 0x6997BE4F
 * Callers:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 * Callees:
 *     ___raise_securityfailure @ 0x6997BE01 (___raise_securityfailure.c)
 */

void __cdecl __noreturn __report_gsfailure()
{
  int v0; // ebx
  int v1; // edi
  int v2; // esi
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // kr00_4
  int vars0; // [esp+324h] [ebp+0h]
  int retaddr; // [esp+328h] [ebp+4h]
  char v8; // [esp+32Ch] [ebp+8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  dword_69D43578 = 0;
  dword_69D43574 = v4;
  dword_69D43570 = v3;
  dword_69D4356C = v0;
  dword_69D43568 = v2;
  dword_69D43564 = v1;
  word_69D43590 = __SS__;
  word_69D43584 = __CS__;
  word_69D43560 = __DS__;
  word_69D4355C = __ES__;
  word_69D43558 = __FS__;
  word_69D43554 = __GS__;
  v5 = __readeflags();
  dword_69D43588 = v5;
  dword_69D4357C = vars0;
  dword_69D43580 = retaddr;
  dword_69D4358C = (int)&v8;
  dword_69D434C8 = 65537;
  dword_69D43484 = retaddr;
  __guard_xfg_check_icall_fptr = -1073740791;
  dword_69D4347C = 1;
  dword_69D43488 = 1;
  dword_69D4348C = 2;
  __raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
