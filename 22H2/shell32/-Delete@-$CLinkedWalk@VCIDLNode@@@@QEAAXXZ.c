/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18001C1C4
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18001C1FC (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800AC1D0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803E665C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18001C1FC (--1CIDLNode@@QEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800AC2B8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void CLinkedWalk<CIDLNode>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<CIDLNode>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CIDLNode::~CIDLNode((CIDLNode *)(v0 + 8));
    CZeroInitNew::operator delete(v1, (const struct std::nothrow_t *)0x40);
  }
}
