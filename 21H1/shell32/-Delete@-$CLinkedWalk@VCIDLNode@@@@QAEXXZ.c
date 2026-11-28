/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QAEXXZ @ 0x69AAF282
 * Callers:
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z @ 0x69AAEDCC (--_G-$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QAEPAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x69AB0A7D (-Remove@-$CLinkedWalk@VCIDLNode@@@@QAEPAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 */

LPVOID *__thiscall CLinkedWalk<CIDLNode>::Delete(void *this)
{
  LPVOID *result; // eax
  int v2; // ecx

  result = (LPVOID *)CLinkedWalk<CIDLNode>::Remove(this);
  if ( result )
    return CLinkedNode<CIDLNode>::`scalar deleting destructor'(result, v2);
  return result;
}
