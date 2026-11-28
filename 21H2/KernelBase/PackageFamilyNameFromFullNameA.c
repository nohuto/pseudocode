/*
 * XREFs of PackageFamilyNameFromFullNameA @ 0x18010BB90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010E7A0 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18010ECD4 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 */

__int64 __fastcall PackageFamilyNameFromFullNameA(ReservedForLocalUse *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v7[144]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(this);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(v7, a2, a3);
  return result;
}
