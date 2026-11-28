/*
 * XREFs of ??0Variant@bond@@QAE@ABU01@@Z @ 0x103F3878
 * Callers:
 *     ??0Metadata@bond@@QAE@ABU01@@Z @ 0x103F3754 (--0Metadata@bond@@QAE@ABU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@ABV01@@Z @ 0x101E50CD (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@ABV01@@Z.c)
 */

bond::Variant *__thiscall bond::Variant::Variant(bond::Variant *this, const struct bond::Variant *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((double *)this + 2) = *((double *)a2 + 2);
  std::string::string((_DWORD *)this + 6, (_DWORD *)a2 + 6);
  std::wstring::wstring((int)this + 48, (void **)a2 + 12);
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 72);
  return this;
}
