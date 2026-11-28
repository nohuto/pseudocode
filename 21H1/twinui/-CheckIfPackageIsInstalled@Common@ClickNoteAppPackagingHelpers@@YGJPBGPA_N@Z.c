/*
 * XREFs of ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YGJPBGPA_N@Z @ 0x10352C00
 * Callers:
 *     _lambda_9be13682c2e699f052e997bfb40691c4_::operator() @ 0x10149134 (_lambda_9be13682c2e699f052e997bfb40691c4_--operator().c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void *__fastcall ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(const WCHAR *a1, bool *a2)
{
  LONG PackagesByPackageFamily; // eax
  void *v5; // esi
  bool v6; // sf
  size_t v8; // [esp-4h] [ebp-11Ch]
  unsigned int v9; // [esp+0h] [ebp-118h]
  const char *v10; // [esp+4h] [ebp-114h]
  PWSTR packageFullNames; // [esp+8h] [ebp-110h] BYREF
  UINT32 bufferLength; // [esp+Ch] [ebp-10Ch] BYREF
  UINT32 count; // [esp+10h] [ebp-108h] BYREF
  WCHAR buffer[128]; // [esp+14h] [ebp-104h] BYREF
  int retaddr; // [esp+11Ch] [ebp+4h]

  LODWORD(v8) = 256;
  *a2 = 1;
  memset(buffer, 0, v8);
  packageFullNames = 0;
  bufferLength = 128;
  count = 1;
  PackagesByPackageFamily = FindPackagesByPackageFamily(
                              a1,
                              0x20010u,
                              &count,
                              &packageFullNames,
                              &bufferLength,
                              buffer,
                              0);
  v5 = (void *)PackagesByPackageFamily;
  v6 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    v5 = (void *)((unsigned __int16)PackagesByPackageFamily | 0x80070000);
    v6 = 1;
  }
  if ( v6 )
  {
    wil::details::in1diag3::Return_Hr(
      132,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v5,
      v9,
      v10,
      (int)packageFullNames);
    return v5;
  }
  else
  {
    *a2 = count != 0;
    return 0;
  }
}
