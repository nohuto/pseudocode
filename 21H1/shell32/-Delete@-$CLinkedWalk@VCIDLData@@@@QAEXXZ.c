/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLData@@@@QAEXXZ @ 0x69AAF26E
 * Callers:
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLData@@@@QAEPAU?$CLinkedNode@VCIDLData@@@@XZ @ 0x699451F0 (-Remove@-$CLinkedWalk@VCIDLData@@@@QAEPAU-$CLinkedNode@VCIDLData@@@@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CLinkedWalk<CIDLData>::Delete(unsigned int **this)
{
  void *v1; // eax

  v1 = (void *)CLinkedWalk<CIDLData>::Remove(this);
  if ( v1 )
    operator delete(v1);
}
