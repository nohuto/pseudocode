/*
 * XREFs of ?Clear@CPublishedMessage@@UAGJXZ @ 0x69C4C7A0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 */

int __stdcall CPublishedMessage::Clear(HDPA *this)
{
  g_pfn_DPA_EnumCallback(
    this[7],
    CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
    0);
  if ( this[7] )
    g_pfn_DPA_DeleteAllPtrs(this[7]);
  return 0;
}
