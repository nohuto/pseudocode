/*
 * XREFs of ??$make_shared@VMenuSection@@AAPAUHWND__@@@std@@YG?AV?$shared_ptr@VMenuSection@@@0@AAPAUHWND__@@@Z @ 0x1029710F
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x10299CCA (-AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectable@@@Found.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$?0AAPAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QAE@AAPAUHWND__@@@Z @ 0x1029352D (--$-0AAPAUHWND__@@@-$_Ref_count_obj@VMenuSection@@@std@@QAE@AAPAUHWND__@@@Z.c)
 */

_DWORD *__fastcall std::make_shared<MenuSection,HWND__ * &>(_DWORD *a1, HWND *a2)
{
  _DWORD *v4; // esi
  _DWORD *v5; // eax

  v4 = 0;
  v5 = operator new(0x30u);
  if ( v5 )
    v4 = std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(v5, a2);
  a1[1] = v4;
  *a1 = v4 + 3;
  return a1;
}
