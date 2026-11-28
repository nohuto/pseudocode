/*
 * XREFs of ??$?0AAPAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QAE@AAPAUHWND__@@@Z @ 0x1029352D
 * Callers:
 *     ??$make_shared@VMenuSection@@AAPAUHWND__@@@std@@YG?AV?$shared_ptr@VMenuSection@@@0@AAPAUHWND__@@@Z @ 0x1029710F (--$make_shared@VMenuSection@@AAPAUHWND__@@@std@@YG-AV-$shared_ptr@VMenuSection@@@0@AAPAUHWND__@@.c)
 * Callees:
 *     ??0MenuSection@@QAE@PAUHWND__@@@Z @ 0x10297ED8 (--0MenuSection@@QAE@PAUHWND__@@@Z.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(_DWORD *this, HWND *a2)
{
  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<MenuSection>::`vftable';
  MenuSection::MenuSection((MenuSection *)(this + 3), *a2);
  return this;
}
