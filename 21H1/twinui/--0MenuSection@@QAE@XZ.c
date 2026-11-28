/*
 * XREFs of ??0MenuSection@@QAE@XZ @ 0x10297F32
 * Callers:
 *     ??$make_shared@VMenuSection@@@std@@YG?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x102970BA (--$make_shared@VMenuSection@@@std@@YG-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

MenuSection *__thiscall MenuSection::MenuSection(MenuSection *this)
{
  MenuSection *result; // eax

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
  result = this;
  *((_DWORD *)this + 7) = 0;
  return result;
}
