/*
 * XREFs of ?ElevationRequired@@YG_NXZ @ 0x69B94286
 * Callers:
 *     ?ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B942D0 (-ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetFlags@CDiscImageMountVerb@@UAGJPAK@Z @ 0x69B94680 (-GetFlags@CDiscImageMountVerb@@UAGJPAK@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __stdcall ElevationRequired()
{
  char v0; // bl
  const unsigned __int16 *v2; // [esp+0h] [ebp-Ch]
  unsigned int *pvData; // [esp+4h] [ebp-8h] BYREF

  v0 = 1;
  if ( SHRegGetDWORD(
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69889F5C,
         &pvData,
         v2,
         pvData) >= 0 )
    return pvData != (unsigned int *)1;
  return v0;
}
