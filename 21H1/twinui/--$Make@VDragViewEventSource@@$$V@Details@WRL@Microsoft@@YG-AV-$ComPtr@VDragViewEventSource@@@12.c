/*
 * XREFs of ??$Make@VDragViewEventSource@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VDragViewEventSource@@@12@XZ @ 0x10110FD2
 * Callers:
 *     ?DragViewEventSource_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10110D7D (-DragViewEventSource_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ??0DragViewEventSource@@QAE@XZ @ 0x1011100B (--0DragViewEventSource@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<DragViewEventSource,>(int *this)
{
  DragViewEventSource *v2; // eax
  DragViewEventSource *v3; // edi

  *this = 0;
  v2 = (DragViewEventSource *)operator new(0x34u, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
  {
    v3 = DragViewEventSource::DragViewEventSource(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
