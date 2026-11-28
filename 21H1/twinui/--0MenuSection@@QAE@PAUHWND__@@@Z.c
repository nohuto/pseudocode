/*
 * XREFs of ??0MenuSection@@QAE@PAUHWND__@@@Z @ 0x10297ED8
 * Callers:
 *     ??$?0AAPAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QAE@AAPAUHWND__@@@Z @ 0x1029352D (--$-0AAPAUHWND__@@@-$_Ref_count_obj@VMenuSection@@@std@@QAE@AAPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

MenuSection *__thiscall MenuSection::MenuSection(MenuSection *this, HWND a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 4) = 0;
  InitializeSRWLock((PSRWLOCK)this + 5);
  InitializeSRWLock((PSRWLOCK)this + 6);
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = SHTaskPoolGetUniqueContext();
  return this;
}
