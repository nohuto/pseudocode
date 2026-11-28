/*
 * XREFs of ??$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QAPAVCPickerClosingOperation@@AAH@Z @ 0x103167AD
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??0CPickerClosingEventArgs@@QAE@PAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z @ 0x103175BF (--0CPickerClosingEventArgs@@QAE@PAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
        int *a1,
        struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **a2,
        int *a3)
{
  CPickerClosingEventArgs *v5; // eax
  CPickerClosingEventArgs *v6; // edi

  *a1 = 0;
  v5 = (CPickerClosingEventArgs *)operator new(0x18u);
  if ( v5 )
  {
    v6 = CPickerClosingEventArgs::CPickerClosingEventArgs(v5, *a2, *a3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(*a1);
    *a1 = (int)v6;
  }
  return a1;
}
