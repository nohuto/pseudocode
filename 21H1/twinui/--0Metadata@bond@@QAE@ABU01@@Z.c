/*
 * XREFs of ??0Metadata@bond@@QAE@ABU01@@Z @ 0x103F3754
 * Callers:
 *     ??$_Uninit_copy@PAUFieldDef@bond@@PAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F35E6 (--$_Uninit_copy@PAUFieldDef@bond@@PAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@b.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QAE@ABV01@ABV?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x103F36BF (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ??0Variant@bond@@QAE@ABU01@@Z @ 0x103F3878 (--0Variant@bond@@QAE@ABU01@@Z.c)
 */

bond::Metadata *__thiscall bond::Metadata::Metadata(bond::Metadata *this, const struct bond::Metadata *Src)
{
  std::string::string(this, Src);
  std::string::string((_DWORD *)this + 6, (_DWORD *)Src + 6);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>(
    (int *)this + 12,
    (_DWORD *)Src + 12,
    (int)this + 48);
  *((_DWORD *)this + 14) = *((_DWORD *)Src + 14);
  bond::Variant::Variant((bond::Metadata *)((char *)this + 64), (const struct bond::Metadata *)((char *)Src + 64));
  return this;
}
