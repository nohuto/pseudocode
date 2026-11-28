/*
 * XREFs of ??$Make@VCCrossSlideGestureProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCrossSlideGestureProvider@@@12@XZ @ 0x102B46CC
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991 (-_InitializeRearrange@CAppListTileElement@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102B5580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlI_ea_102B5580.c)
 *     ??0CCrossSlideGestureProvider@@QAE@XZ @ 0x102B5D5E (--0CCrossSlideGestureProvider@@QAE@XZ.c)
 */

CCrossSlideGestureProvider **__thiscall Microsoft::WRL::Details::Make<CCrossSlideGestureProvider,>(
        CCrossSlideGestureProvider **this)
{
  CCrossSlideGestureProvider *v2; // eax
  CCrossSlideGestureProvider *v3; // edi

  *this = 0;
  v2 = (CCrossSlideGestureProvider *)operator new(0x128u);
  if ( v2 )
  {
    v3 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(*this);
    *this = v3;
  }
  return this;
}
