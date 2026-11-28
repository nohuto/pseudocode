/*
 * XREFs of ??$Make@VCTargetFileRequestedEventArgs@@PAVCTargetFileRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QAPAVCTargetFileRequest@@@Z @ 0x1031B086
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C7D0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 *     ??0CTargetFileRequestedEventArgs@@QAE@PAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x1031BC19 (--0CTargetFileRequestedEventArgs@@QAE@PAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>(
        int *a1,
        struct Windows::Storage::Pickers::Provider::ITargetFileRequest **a2)
{
  CTargetFileRequestedEventArgs *v4; // eax
  CTargetFileRequestedEventArgs *v5; // edi

  *a1 = 0;
  v4 = (CTargetFileRequestedEventArgs *)operator new(0x14u);
  if ( v4 )
  {
    v5 = CTargetFileRequestedEventArgs::CTargetFileRequestedEventArgs(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
