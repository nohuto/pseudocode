/*
 * XREFs of ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x102B4706
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991 (-_InitializeRearrange@CAppListTileElement@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CMouseGestureProvider@@QAE@XZ @ 0x102B8684 (--0CMouseGestureProvider@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CMouseGestureProvider,>(_DWORD *this)
{
  CMouseGestureProvider *v2; // eax
  CMouseGestureProvider *v3; // eax

  *this = 0;
  v2 = (CMouseGestureProvider *)operator new(0x3Cu);
  if ( v2 )
  {
    v3 = CMouseGestureProvider::CMouseGestureProvider(v2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v3);
  }
  return this;
}
