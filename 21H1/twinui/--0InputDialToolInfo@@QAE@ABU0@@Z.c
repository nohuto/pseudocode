/*
 * XREFs of ??0InputDialToolInfo@@QAE@ABU0@@Z @ 0x10297E9A
 * Callers:
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ??0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z @ 0x10297E5E (--0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@ABV01@@Z @ 0x101E50CD (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@ABV01@@Z.c)
 */

InputDialToolInfo *__thiscall InputDialToolInfo::InputDialToolInfo(InputDialToolInfo *this, void **a2)
{
  *(_DWORD *)this = *a2;
  std::wstring::wstring((int)this + 4, a2 + 1);
  std::wstring::wstring((int)this + 28, a2 + 7);
  return this;
}
