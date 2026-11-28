/*
 * XREFs of ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x18010740C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x18010A0C0 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
        ARI **a1,
        void *a2)
{
  ARI::Free(*a1, a2);
}
