/*
 * XREFs of ??$Make@VCCachedFileUpdaterUI@@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x10306CF9
 * Callers:
 *     ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1030EE4D (-RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@W4LOCA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdaterUI@@QAE@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x10307A19 (--0CCachedFileUpdaterUI@@QAE@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICach_ea_1030E920.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
        int *a1,
        unsigned int *a2,
        int **a3)
{
  void *v5; // esi
  int v6; // esi
  unsigned int v8; // [esp-8h] [ebp-18h] BYREF
  int *v9; // [esp-4h] [ebp-14h]

  v9 = std::nothrow;
  v8 = 64;
  *a1 = 0;
  v5 = operator new(v8);
  if ( v5 )
  {
    v9 = *a3;
    v8 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
    v6 = CCachedFileUpdaterUI::CCachedFileUpdaterUI(v5, v8, v9);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(*a1);
    *a1 = v6;
  }
  return a1;
}
