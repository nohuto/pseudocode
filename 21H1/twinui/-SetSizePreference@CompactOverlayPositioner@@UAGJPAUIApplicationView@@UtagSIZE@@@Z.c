/*
 * XREFs of ?SetSizePreference@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$_Buynode@UViewSizePair@@@?$_List_buy@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEPAU?$_List_node@UViewSizePair@@PAX@1@PAU21@0$$QAUViewSizePair@@@Z @ 0x101EA1D1 (--$_Buynode@UViewSizePair@@@-$_List_buy@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@Q.c)
 */

int __stdcall CompactOverlayPositioner::SetSizePreference(CompactOverlayPositioner *this, int **a2, struct tagSIZE a3)
{
  char v3; // bl
  int *v4; // esi
  int v5; // esi
  _DWORD *v6; // edx
  int v7; // eax
  int **v9; // [esp+10h] [ebp-20h] BYREF
  struct tagSIZE v10; // [esp+14h] [ebp-1Ch]
  int v11; // [esp+2Ch] [ebp-4h]

  v3 = 0;
  v4 = (int *)**((_DWORD **)this + 11);
  do
  {
    if ( v4 == *((int **)this + 11) )
      break;
    if ( SHIsSameObject((int **)v4[2], a2) )
    {
      v3 = 1;
      *(struct tagSIZE *)(v4 + 3) = a3;
    }
    v4 = (int *)*v4;
  }
  while ( !v3 );
  if ( !v3 )
  {
    v11 = 0;
    v9 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    v10 = a3;
    LOBYTE(v11) = 2;
    v5 = *((_DWORD *)this + 11);
    v6 = std::_List_buy<ViewSizePair>::_Buynode<ViewSizePair>((_DWORD *)v5, *(_DWORD **)(v5 + 4), (int)&v9);
    v7 = *((_DWORD *)this + 12);
    if ( v7 == 214748363 )
      std::_Xlength_error("list<T> too long");
    *((_DWORD *)this + 12) = v7 + 1;
    *(_DWORD *)(v5 + 4) = v6;
    *(_DWORD *)v6[1] = v6;
    LOBYTE(v11) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    LOBYTE(v11) = 0;
  }
  return 0;
}
