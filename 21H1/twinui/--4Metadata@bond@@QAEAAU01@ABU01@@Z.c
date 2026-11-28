/*
 * XREFs of ??4Metadata@bond@@QAEAAU01@ABU01@@Z @ 0x103F3C66
 * Callers:
 *     ??$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F358F (--$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_ta.c)
 *     ??4FieldDef@bond@@QAEAAU01@ABU01@@Z @ 0x103F3BF4 (--4FieldDef@bond@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x100C8041 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ??4Variant@bond@@QAEAAU01@ABU01@@Z @ 0x103F3CBA (--4Variant@bond@@QAEAAU01@ABU01@@Z.c)
 */

_DWORD *__thiscall bond::Metadata::operator=(_DWORD *this, _DWORD *a2)
{
  if ( this != a2 )
    std::string::assign(this, a2, 0, 0xFFFFFFFF);
  if ( this + 6 != a2 + 6 )
    std::string::assign(this + 6, a2 + 6, 0, 0xFFFFFFFF);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    this + 12,
    a2 + 12);
  this[14] = a2[14];
  bond::Variant::operator=(a2 + 16);
  return this;
}
