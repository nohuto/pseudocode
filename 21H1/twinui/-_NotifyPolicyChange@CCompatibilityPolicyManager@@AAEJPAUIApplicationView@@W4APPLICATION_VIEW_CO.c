/*
 * XREFs of ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100AC8E2
 * Callers:
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B1C50 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UAGJPAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1cef8819d2a6995a0f8ba54c734a0806___ @ 0x100AC97E (Windows--Internal--ComTaskPool--QueueTask__lambda_1cef8819d2a6995a0f8ba54c734a0806___.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CCompatibilityPolicyManager::_NotifyPolicyChange(_DWORD *this, int a2, int a3)
{
  void *CallbackArray; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9[2]; // [esp+8h] [ebp-14h] BYREF
  struct IObjectArray *v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF
  struct IObjectArray *v12; // [esp+18h] [ebp-4h] BYREF

  v12 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  CallbackArray = (void *)CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(this + 25), &v12);
  v5 = CallbackArray;
  if ( (int)CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      CallbackArray,
      v7,
      v8,
      v9[0]);
  }
  else
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
    v9[0] = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
    v9[1] = a3;
    v10 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    v5 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_1cef8819d2a6995a0f8ba54c734a0806___(this[34], v9);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        v5,
        v7,
        v8,
        v9[0]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  return v5;
}
