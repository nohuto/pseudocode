/*
 * XREFs of ?Release@CPublishedItem@@UAGKXZ @ 0x69C4E0C0
 * Callers:
 *     ?Release@CPublishedItem@@W3AGKXZ @ 0x699B2B00 (-Release@CPublishedItem@@W3AGKXZ.c)
 *     ?Release@CPublishedItem@@W7AGKXZ @ 0x699B2B10 (-Release@CPublishedItem@@W7AGKXZ.c)
 *     ?Release@CPublishedItem@@WBA@AGKXZ @ 0x699B2B20 (-Release@CPublishedItem@@WBA@AGKXZ.c)
 *     ?Release@CPublishedItem@@WBM@AGKXZ @ 0x699B2B30 (-Release@CPublishedItem@@WBM@AGKXZ.c)
 *     ?Release@CPublishedItem@@WM@AGKXZ @ 0x699B2B40 (-Release@CPublishedItem@@WM@AGKXZ.c)
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 * Callees:
 *     ??_ECPublishedItem@@EAEPAXI@Z @ 0x69C4C044 (--_ECPublishedItem@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CPublishedItem::Release(CPublishedItem *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CPublishedItem::`vector deleting destructor'(this, 1);
  return v1;
}
