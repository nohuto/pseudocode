/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800C4858
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x180075FC8 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18029F30C (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800C4890 (--1CAnyAlias@@UEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800C48DC (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void CLinkedWalk<CAnyAlias>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<CAnyAlias>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CAnyAlias::~CAnyAlias((CAnyAlias *)(v0 + 8));
    CZeroInitNew::operator delete(v1, (const struct std::nothrow_t *)0x88);
  }
}
