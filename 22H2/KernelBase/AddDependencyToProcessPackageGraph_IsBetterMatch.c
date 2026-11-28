/*
 * XREFs of AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800969B0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180096EC8 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180100508 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph_IsBetterMatch(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  bool v4; // zf

  v4 = (*(_BYTE *)(a2 + 24) & 3) == 0;
  *a4 = 0;
  if ( !v4 )
    PackageVersionAndArchitectureFromPackageFullName(*(LPCWCH *)(a2 + 8));
  return 0LL;
}
