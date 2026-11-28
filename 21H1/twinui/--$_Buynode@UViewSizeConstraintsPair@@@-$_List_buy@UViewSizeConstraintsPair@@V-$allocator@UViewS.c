/*
 * XREFs of ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QAEPAU?$_List_node@UViewSizeConstraintsPair@@PAX@1@PAU21@0$$QAUViewSizeConstraintsPair@@@Z @ 0x101EA16F
 * Callers:
 *     _lambda_2eb885020d7992ee8b7a2ff85747f286_::operator() @ 0x101EA646 (_lambda_2eb885020d7992ee8b7a2ff85747f286_--operator().c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED7A1 (-SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeC.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@@std@@QAEPAU?$_List_node@UViewHWNDPair@@PAX@2@PAU32@0@Z @ 0x100AC79F (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

_DWORD *__stdcall std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // edx

  v3 = std::_List_alloc<0,std::_List_base_types<ViewHWNDPair>>::_Buynode0(a1, a2);
  v3[2] = 0;
  if ( v3 + 2 != a3 )
  {
    v3[2] = *a3;
    *a3 = 0;
  }
  v3[3] = a3[1];
  return v3;
}
