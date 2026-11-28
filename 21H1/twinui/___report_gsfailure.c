/*
 * XREFs of ___report_gsfailure @ 0x101263A0
 * Callers:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 * Callees:
 *     ___raise_securityfailure @ 0x10126376 (___raise_securityfailure.c)
 */

void __cdecl __noreturn __report_gsfailure()
{
  int v0; // eax
  int v1; // edx
  int v2; // ecx
  int v3; // ebx
  int v4; // edi
  int v5; // esi
  unsigned int v6; // kr00_4
  int vars0; // [esp+324h] [ebp+0h]
  int retaddr; // [esp+328h] [ebp+4h]
  char v9; // [esp+32Ch] [ebp+8h] BYREF

  dword_1043BAE0 = v0;
  dword_1043BADC = v2;
  dword_1043BAD8 = v1;
  dword_1043BAD4 = v3;
  dword_1043BAD0 = v5;
  dword_1043BACC = v4;
  word_1043BAF8 = __SS__;
  word_1043BAEC = __CS__;
  word_1043BAC8 = __DS__;
  word_1043BAC4 = __ES__;
  word_1043BAC0 = __FS__;
  word_1043BABC = __GS__;
  v6 = __readeflags();
  dword_1043BAF0 = v6;
  dword_1043BAE4 = vars0;
  dword_1043BAE8 = retaddr;
  dword_1043BAF4 = (int)&v9;
  dword_1043BA30 = 65537;
  dword_1043B9EC = retaddr;
  dword_1043B9E0 = -1073740791;
  dword_1043B9E4 = 1;
  dword_1043B9F0 = 3;
  dword_1043B9F4[0] = 2;
  dword_1043B9F4[1] = __security_cookie;
  dword_1043B9F4[2] = __security_cookie_complement;
  __raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
