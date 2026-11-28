/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000B550
 * Callers:
 *     ClosePackageInfo @ 0x18000B3E0 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180077804 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18000BF40 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI **this)
{
  void *v2; // rdx
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx

  ARI::ProcessPackageGraphEntry::Free((ARI::ProcessPackageGraphEntry *)this);
  ARI::Free(this[20], v2);
  ARI::Free(this[17], v3);
  ARI::Free(this[15], v4);
  ARI::Free(this[4], v5);
}
