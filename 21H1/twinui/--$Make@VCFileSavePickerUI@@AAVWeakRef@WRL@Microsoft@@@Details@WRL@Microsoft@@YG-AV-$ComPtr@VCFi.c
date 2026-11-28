/*
 * XREFs of ??$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306E81
 * Callers:
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1030EFFC (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHST.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFileSavePickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307DA6 (--0CFileSavePickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E8C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@De.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(int *a1, int **a2)
{
  void *v4; // esi
  int v5; // esi
  int *v7; // [esp-4h] [ebp-14h] BYREF

  v7 = std::nothrow;
  *a1 = 0;
  v4 = operator new(0x3Cu);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    v5 = CFileSavePickerUI::CFileSavePickerUI(v4, v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
