/*
 * XREFs of ?GetPackageSidStringFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E33C6
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AAEJXZ @ 0x103FFBBE (-_InitFromHWND@AppInfo@@AAEJXZ.c)
 * Callees:
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E32B0 (-GetPackageSidFromProcessToken@CallerIdentity@@YGJPAXPAPAX@Z.c)
 */

int __fastcall CallerIdentity::GetPackageSidStringFromProcessToken(void *a1, LPWSTR *a2)
{
  signed int PackageSidFromProcessToken; // esi
  signed int LastError; // eax
  bool v5; // sf
  PSID Sid; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(&Sid, a1, (unsigned int)a2);
  if ( PackageSidFromProcessToken >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
    {
      PackageSidFromProcessToken = 0;
    }
    else
    {
      LastError = GetLastError();
      PackageSidFromProcessToken = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        PackageSidFromProcessToken = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        PackageSidFromProcessToken = -2147467259;
    }
    LocalFree(Sid);
  }
  return PackageSidFromProcessToken;
}
