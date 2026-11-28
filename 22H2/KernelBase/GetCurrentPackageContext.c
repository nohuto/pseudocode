/*
 * XREFs of GetCurrentPackageContext @ 0x180004C90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_CONTEXT_REFERENCE@@@Z @ 0x180004D0C (-GetPackageContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIP.c)
 */

__int64 __fastcall GetCurrentPackageContext(struct ARI::ProcessPackageGraphEntry *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // r8d
  unsigned int PackageContextFromPackageGraph; // ebx
  struct _PACKAGE_CONTEXT_REFERENCE **v8; // [rsp+20h] [rbp-8h]

  v3 = a3;
  v4 = (unsigned int)a1;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
    PackageContextFromPackageGraph = ReservedForLocalUse::GetPackageContextFromPackageGraph(
                                       ARI::Globals::ppgStatic,
                                       (const struct ARI::ProcessPackageGraphEntry *)v4,
                                       v5,
                                       v3,
                                       v8);
  else
    PackageContextFromPackageGraph = 15700;
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return PackageContextFromPackageGraph;
}
