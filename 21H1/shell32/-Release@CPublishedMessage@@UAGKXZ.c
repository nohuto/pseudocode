/*
 * XREFs of ?Release@CPublishedMessage@@UAGKXZ @ 0x69C4E0F0
 * Callers:
 *     ?Release@CPublishedMessage@@W3AGKXZ @ 0x699B2B50 (-Release@CPublishedMessage@@W3AGKXZ.c)
 *     ?Release@CPublishedMessage@@W7AGKXZ @ 0x699B2B60 (-Release@CPublishedMessage@@W7AGKXZ.c)
 *     ?Release@CPublishedMessage@@WM@AGKXZ @ 0x699B2B70 (-Release@CPublishedMessage@@WM@AGKXZ.c)
 *     _CPublishedMessage_CreateInstance@12 @ 0x69C51C57 (_CPublishedMessage_CreateInstance@12.c)
 * Callees:
 *     ??_ECPublishedMessage@@UAEPAXI@Z @ 0x69C4C068 (--_ECPublishedMessage@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CPublishedMessage::Release(CPublishedMessage *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CPublishedMessage::`vector deleting destructor'(this, 1);
  return v1;
}
