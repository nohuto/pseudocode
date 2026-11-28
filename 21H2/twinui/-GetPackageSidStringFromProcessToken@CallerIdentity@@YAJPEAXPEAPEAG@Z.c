/*
 * XREFs of ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180415974
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18043B624 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x1804157FC (-GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageSidStringFromProcessToken(
        CallerIdentity *this,
        LPWSTR *a2,
        unsigned __int16 **a3)
{
  int PackageSidFromProcessToken; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(this, &Sid, (void **)a3);
  if ( PackageSidFromProcessToken >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
      PackageSidFromProcessToken = 0;
    else
      PackageSidFromProcessToken = ResultFromKnownLastError();
    LocalFree(Sid);
  }
  return (unsigned int)PackageSidFromProcessToken;
}
