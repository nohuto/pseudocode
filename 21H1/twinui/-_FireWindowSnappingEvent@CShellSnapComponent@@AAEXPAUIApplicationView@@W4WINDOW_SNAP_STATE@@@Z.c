/*
 * XREFs of ?_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x103873D3
 * Callers:
 *     ?SnapWindow@CShellSnapComponent@@UAGJPAUHWND__@@PBUtagRECT@@K@Z @ 0x10386C20 (-SnapWindow@CShellSnapComponent@@UAGJPAUHWND__@@PBUtagRECT@@K@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ad69b4eaef5cbfd9f9e0997e55fd8041___ @ 0x10385402 (Windows--Internal--ComTaskPool--QueueTask__lambda_ad69b4eaef5cbfd9f9e0997e55fd8041___.c)
 */

int __thiscall CShellSnapComponent::_FireWindowSnappingEvent(int this, int a2, CEnumerableObjectCollection *a3)
{
  int v5; // [esp+Ch] [ebp-14h] BYREF
  CEnumerableObjectCollection *v6[2]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+18h] [ebp-8h] BYREF
  struct IObjectArray *v8; // [esp+1Ch] [ebp-4h] BYREF

  v7 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v7);
  v8 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  if ( CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(this + 116), &v8) >= 0 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
    v6[0] = (CEnumerableObjectCollection *)v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v6);
    v6[1] = a3;
    Windows::Internal::ComTaskPool::QueueTask__lambda_ad69b4eaef5cbfd9f9e0997e55fd8041___(*(_DWORD *)(this + 140), &v5);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v6);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
}
