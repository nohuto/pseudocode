/*
 * XREFs of ??0DragViewTracker@@QAE@XZ @ 0x1011134B
 * Callers:
 *     ??$Make@VDragViewTracker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x10111303 (--$Make@VDragViewTracker@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VDragViewTracker@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDragViewTracker@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1011137B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDragViewTracker@@VFtmBase@23@@WRL@Mi.c)
 */

DragViewTracker *__thiscall DragViewTracker::DragViewTracker(DragViewTracker *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDragViewTracker,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDragViewTracker,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &DragViewTracker::`vftable'{for `IDragViewTracker'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 1) = &DragViewTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 10);
  return this;
}
