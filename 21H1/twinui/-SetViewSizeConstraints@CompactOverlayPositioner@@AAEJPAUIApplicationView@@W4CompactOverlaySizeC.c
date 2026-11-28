/*
 * XREFs of ?SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED7A1
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z @ 0x100B1E30 (-ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QAEPAU?$_List_node@UViewSizeConstraintsPair@@PAX@1@PAU21@0$$QAUViewSizeConstraintsPair@@@Z @ 0x101EA16F (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 */

int __thiscall CompactOverlayPositioner::SetViewSizeConstraints(int this, int **a2, int a3)
{
  char v4; // bl
  int *v5; // esi
  int v6; // esi
  _DWORD *v7; // edx
  int v8; // eax
  int v10[5]; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  v4 = 0;
  v5 = **(int ***)(this + 96);
  do
  {
    if ( v5 == *(int **)(this + 96) )
      break;
    if ( SHIsSameObject((int **)v5[2], a2) )
    {
      v4 = 1;
      v5[3] = a3;
    }
    v5 = (int *)*v5;
  }
  while ( !v4 );
  if ( !v4 )
  {
    v11 = 0;
    v10[0] = (int)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v10);
    v10[1] = a3;
    LOBYTE(v11) = 2;
    v6 = *(_DWORD *)(this + 96);
    v7 = std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(
           (_DWORD *)v6,
           *(_DWORD **)(v6 + 4),
           v10);
    v8 = *(_DWORD *)(this + 100);
    if ( v8 == 268435454 )
      std::_Xlength_error("list<T> too long");
    *(_DWORD *)(this + 100) = v8 + 1;
    *(_DWORD *)(v6 + 4) = v7;
    *(_DWORD *)v7[1] = v7;
    LOBYTE(v11) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    LOBYTE(v11) = 0;
  }
  return 0;
}
