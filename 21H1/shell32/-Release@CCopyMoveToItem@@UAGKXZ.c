/*
 * XREFs of ?Release@CCopyMoveToItem@@UAGKXZ @ 0x69C74230
 * Callers:
 *     ?Release@CCopyMoveToItem@@W7AGKXZ @ 0x699B3470 (-Release@CCopyMoveToItem@@W7AGKXZ.c)
 *     ?CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z @ 0x69C72F73 (-CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCCopyMoveToItem@@UAEPAXI@Z @ 0x69C72B10 (--_GCCopyMoveToItem@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CCopyMoveToItem::Release(CCopyMoveToItem *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CCopyMoveToItem::`scalar deleting destructor'(this, 1);
  return v1;
}
