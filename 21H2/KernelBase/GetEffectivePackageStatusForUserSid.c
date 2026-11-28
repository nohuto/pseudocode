/*
 * XREFs of GetEffectivePackageStatusForUserSid @ 0x180009680
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     GetPackageStatusForUserSid @ 0x180009C30 (GetPackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x18000C9E0 (GetPackageStatus.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUserSid(__int64 a1, __int64 a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, &v9);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUserSid(a1, a2, &v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
