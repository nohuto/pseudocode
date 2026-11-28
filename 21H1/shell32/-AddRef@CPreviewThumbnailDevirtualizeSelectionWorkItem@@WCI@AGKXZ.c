/*
 * XREFs of ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WCI@AGKXZ @ 0x699B16C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPreviewThumbnailDevirtualizeSelectionWorkItem::AddRef(int a1)
{
  return CFilterEventSink::AddRef((CFilterEventSink *)(a1 - 40));
}
