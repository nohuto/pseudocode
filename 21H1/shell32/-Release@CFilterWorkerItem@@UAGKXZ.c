/*
 * XREFs of ?Release@CFilterWorkerItem@@UAGKXZ @ 0x69B42BF0
 * Callers:
 *     _CFilterWorkerItem_CreateInstance@12 @ 0x69B44180 (_CFilterWorkerItem_CreateInstance@12.c)
 * Callees:
 *     ??_GCFilterWorkerItem@@AAEPAXI@Z @ 0x69B424EF (--_GCFilterWorkerItem@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFilterWorkerItem::Release(CFilterWorkerItem *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFilterWorkerItem::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
