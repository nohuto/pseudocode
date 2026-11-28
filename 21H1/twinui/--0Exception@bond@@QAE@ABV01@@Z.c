/*
 * XREFs of ??0Exception@bond@@QAE@ABV01@@Z @ 0x10297D00
 * Callers:
 *     ??0CoreException@bond@@QAE@ABU01@@Z @ 0x10297CA0 (--0CoreException@bond@@QAE@ABU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

bond::Exception *__thiscall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  exception::exception(this, a2);
  std::string::string((_DWORD *)this + 3, (_DWORD *)a2 + 3);
  *(_DWORD *)this = &pplx::invalid_operation::`vftable';
  return this;
}
