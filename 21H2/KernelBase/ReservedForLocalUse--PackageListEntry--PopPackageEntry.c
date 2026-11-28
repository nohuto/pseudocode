/*
 * XREFs of ReservedForLocalUse::PackageListEntry::PopPackageEntry @ 0x1801166BC
 * Callers:
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800054FC (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::PopPackageEntry(_QWORD **a1)
{
  _QWORD *v1; // rdx

  v1 = *a1;
  if ( *a1 )
    *a1 = (_QWORD *)*v1;
  return (unsigned __int64)(v1 - 1) & -(__int64)(v1 != 0LL);
}
