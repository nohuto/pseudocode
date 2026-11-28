/*
 * XREFs of ??$Make@VCRunningShareSink@@PAVCSafeElementProxy@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRunningShareSink@@@12@$$QAPAVCSafeElementProxy@@@Z @ 0x1037703B
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IAEJXZ @ 0x10379AC7 (-_InitializeRunningShares@FlowUIBase@@IAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CRunningShareSink@@QAE@PAVCSafeElementProxy@@@Z @ 0x103772EB (--0CRunningShareSink@@QAE@PAVCSafeElementProxy@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        _DWORD *a1,
        struct CSafeElementProxy **a2)
{
  CRunningShareSink *v4; // eax
  CRunningShareSink *v5; // eax

  *a1 = 0;
  v4 = (CRunningShareSink *)operator new(0x24u);
  if ( v4 )
  {
    v5 = CRunningShareSink::CRunningShareSink(v4, *a2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v5);
  }
  return a1;
}
