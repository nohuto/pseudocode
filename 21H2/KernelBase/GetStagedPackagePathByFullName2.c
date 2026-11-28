/*
 * XREFs of GetStagedPackagePathByFullName2 @ 0x18000F650
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DC98 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

__int64 __fastcall GetStagedPackagePathByFullName2(
        const unsigned __int16 *a1,
        int a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  result = ARI::GetPackagePath_Internal_HRESULT(0, a1, a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
