/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunch@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100AA940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_331541d4ac6b8f87b3f522213f895086__&_ @ 0x10146CC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_331541d4ac6b8f87b3f522213f895086__-_.c)
 */

int __stdcall CApplicationPreLaunch::ApplicationChanged(int a1, int a2, int a3, int a4)
{
  _BYTE v5[4]; // [esp+0h] [ebp-8h] BYREF
  int v6; // [esp+4h] [ebp-4h] BYREF

  if ( a3 == 1 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
    CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v5, (const struct CMarshaledInterface *)&v6);
    Windows::Internal::ComTaskPool::QueueTask__lambda_331541d4ac6b8f87b3f522213f895086____(*(_DWORD *)(a1 + 20), v5);
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  return 0;
}
