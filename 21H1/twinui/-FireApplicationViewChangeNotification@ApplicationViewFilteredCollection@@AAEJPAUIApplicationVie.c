/*
 * XREFs of ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DBCB
 * Callers:
 *     ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DE50 (-OnApplicationViewChanged@ApplicationViewFilteredCollection@@UAGJPAUIApplicationView@@W4APPLICAT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c155295ef5890714d43a38f7bc8e3a05___ @ 0x1038D6FB (Windows--Internal--ComTaskPool--QueueTask__lambda_c155295ef5890714d43a38f7bc8e3a05___.c)
 */

void *__thiscall ApplicationViewFilteredCollection::FireApplicationViewChangeNotification(
        int this,
        int a2,
        int a3,
        CFileExtensionVector *a4)
{
  void *CallbackArray; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  struct IObjectArray *v11; // [esp+Ch] [ebp-1Ch] BYREF
  CFileExtensionVector *v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  int v14[2]; // [esp+18h] [ebp-10h] BYREF
  CFileExtensionVector *v15; // [esp+20h] [ebp-8h] BYREF
  struct IObjectArray *v16; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v11 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v11);
  CallbackArray = (void *)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(this + 68), &v11);
  v6 = CallbackArray;
  if ( (int)CallbackArray >= 0 )
  {
    v13 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
    v12 = a4;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v12);
    v14[0] = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
    v14[1] = a3;
    v15 = a4;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v15);
    v16 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v16);
    v6 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_c155295ef5890714d43a38f7bc8e3a05___(
                   *(_DWORD *)(this + 92),
                   (int)v14);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v15);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        197,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        v6,
        v8,
        v9,
        v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      183,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      CallbackArray,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v11);
  return v6;
}
