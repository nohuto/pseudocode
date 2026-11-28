/*
 * XREFs of _lambda_2eb885020d7992ee8b7a2ff85747f286_::operator() @ 0x101EA646
 * Callers:
 *     wil::ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___ @ 0x101E9FA2 (wil--ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QAEPAU?$_List_node@UViewSizeConstraintsPair@@PAX@1@PAU21@0$$QAUViewSizeConstraintsPair@@@Z @ 0x101EA16F (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 */

int __thiscall lambda_2eb885020d7992ee8b7a2ff85747f286_::operator()(_DWORD **this)
{
  _DWORD *v2; // esi
  int v3; // edi
  _DWORD *v4; // edx
  int v5; // eax
  int v7[4]; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v7[0] = *this[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v7);
  v8 = 0;
  v7[1] = *this[2];
  v8 = 1;
  v2 = *this;
  v3 = v2[20];
  v4 = std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(
         (_DWORD *)v3,
         *(_DWORD **)(v3 + 4),
         v7);
  v5 = v2[21];
  if ( v5 == 268435454 )
    std::_Xlength_error("list<T> too long");
  v2[21] = v5 + 1;
  *(_DWORD *)(v3 + 4) = v4;
  *(_DWORD *)v4[1] = v4;
  v8 = 2;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
}
