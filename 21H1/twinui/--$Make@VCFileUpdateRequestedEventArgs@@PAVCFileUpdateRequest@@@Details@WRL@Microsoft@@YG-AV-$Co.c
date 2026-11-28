/*
 * XREFs of ??$Make@VCFileUpdateRequestedEventArgs@@PAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QAPAVCFileUpdateRequest@@@Z @ 0x1031DA3B
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031ECE0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 *     ??0CFileUpdateRequestedEventArgs@@QAE@PAUIFileUpdateRequest@Provider@Storage@Windows@@@Z @ 0x1031E1C7 (--0CFileUpdateRequestedEventArgs@@QAE@PAUIFileUpdateRequest@Provider@Storage@Windows@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(
        int *a1,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2)
{
  CFileUpdateRequestedEventArgs *v4; // eax
  CFileUpdateRequestedEventArgs *updated; // edi

  *a1 = 0;
  v4 = (CFileUpdateRequestedEventArgs *)operator new(0x14u);
  if ( v4 )
  {
    updated = CFileUpdateRequestedEventArgs::CFileUpdateRequestedEventArgs(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release(*a1);
    *a1 = (int)updated;
  }
  return a1;
}
