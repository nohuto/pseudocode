/*
 * XREFs of ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x18006CEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddListener(CBandWorkArea *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CBandWorkArea *)((char *)this + 136), a2, a3);
}
