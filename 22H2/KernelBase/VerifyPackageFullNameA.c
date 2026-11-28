/*
 * XREFs of VerifyPackageFullNameA @ 0x18010B880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18010E7E4 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 */

__int64 __fastcall VerifyPackageFullNameA(ReservedForLocalUse *this)
{
  _BYTE v3[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !this )
    return 87LL;
  memset_0(v3, 0, sizeof(v3));
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(this);
}
