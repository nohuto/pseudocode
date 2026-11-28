/*
 * XREFs of ?AddRef@CFilterEventSink@@UAGKXZ @ 0x6996E780
 * Callers:
 *     ?AddRef@CUICommand@@WBE@AGKXZ @ 0x699AA3F0 (-AddRef@CUICommand@@WBE@AGKXZ.c)
 *     ?AddRef@CUICommand@@WBI@AGKXZ @ 0x699AA400 (-AddRef@CUICommand@@WBI@AGKXZ.c)
 *     ?AddRef@CTaskCondition@@WM@AGKXZ @ 0x699AA410 (-AddRef@CTaskCondition@@WM@AGKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@W7AGKXZ @ 0x699AF740 (-AddRef@CCtrlMouseWheelHandler@@W7AGKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WCI@AGKXZ @ 0x699B16C0 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WCI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFilterEventSink::AddRef(CFilterEventSink *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 1);
}
