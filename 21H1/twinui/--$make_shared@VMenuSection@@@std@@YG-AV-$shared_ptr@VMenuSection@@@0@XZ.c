/*
 * XREFs of ??$make_shared@VMenuSection@@@std@@YG?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x102970BA
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029CD87 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV-$vector@UInputDialMenuI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0MenuSection@@QAE@XZ @ 0x10297F32 (--0MenuSection@@QAE@XZ.c)
 */

_DWORD *__thiscall std::make_shared<MenuSection>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  v2 = operator new(0x30u);
  v3 = v2;
  if ( v2 )
  {
    *v2 = &std::_Ref_count_obj<MenuSection>::`vftable';
    v2[1] = 1;
    v2[2] = 1;
    MenuSection::MenuSection((MenuSection *)(v2 + 3));
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  *this = v3 + 3;
  return this;
}
