/*
 * XREFs of ??$Make@VCCurrentLocationRequestedEventArgs@@PAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QAPAVCCurrentLocationRequest@@@Z @ 0x1031672E
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ @ 0x10318C90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CCurrentLocationRequestedEventArgs@@QAE@PAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x10317591 (--0CCurrentLocationRequestedEventArgs@@QAE@PAUICurrentLocationRequest@Provider@Pickers@Storage@W.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
        _DWORD *a1,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **a2)
{
  CCurrentLocationRequestedEventArgs *v4; // eax
  CCurrentLocationRequestedEventArgs *v5; // eax

  *a1 = 0;
  v4 = (CCurrentLocationRequestedEventArgs *)operator new(0x14u);
  if ( v4 )
  {
    v5 = CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(v4, *a2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v5);
  }
  return a1;
}
