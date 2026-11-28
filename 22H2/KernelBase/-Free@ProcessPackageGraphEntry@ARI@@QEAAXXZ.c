/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18000BF40
 * Callers:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000B550 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18000B594 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     RefreshPackageInfo @ 0x180109C00 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  ARI *v3; // rcx
  void *v4; // rdx
  ARI *v5; // rcx

  if ( *(_BYTE *)this )
    ARI::Free(this[5], a2);
  v3 = this[4];
  this[5] = 0LL;
  ARI::Free(v3, a2);
  v5 = this[4];
  if ( v5 )
  {
    ARI::Free(v5, v4);
    this[4] = 0LL;
  }
}
