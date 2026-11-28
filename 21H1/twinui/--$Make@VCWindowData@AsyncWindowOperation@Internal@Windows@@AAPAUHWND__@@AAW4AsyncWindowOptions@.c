/*
 * XREFs of ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AAPAUHWND__@@AAW4AsyncWindowOptions@34@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AAPAUHWND__@@AAW4AsyncWindowOptions@Internal@Windows@@AAVWeakRef@12@@Z @ 0x103AF341
 * Callers:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ @ 0x103B0E77 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QAE@PAUHWND__@@W4AsyncWindowOptions@23@ABVWeakRef@WRL@Microsoft@@@Z @ 0x103AFC31 (--0CWindowData@AsyncWindowOperation@Internal@Windows@@QAE@PAUHWND__@@W4AsyncWindowOptions@23@ABV.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  void *v6; // eax
  int v7; // eax

  *a1 = 0;
  v6 = operator new(0x40u);
  if ( v6 )
  {
    v7 = Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData(v6, *a2, *a3, a4);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v7);
  }
  return a1;
}
