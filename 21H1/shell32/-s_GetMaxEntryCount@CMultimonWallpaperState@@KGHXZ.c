/*
 * XREFs of ?s_GetMaxEntryCount@CMultimonWallpaperState@@KGHXZ @ 0x6995CEFB
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMultimonWallpaperState::s_GetMaxEntryCount()
{
  int result; // eax
  _DWORD pvData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( SHRegGetDWORD(
         L"Control Panel\\Desktop",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_6984697C,
         pvData,
         (const unsigned __int16 *)0xFFFFFFFF,
         (unsigned int *)pvData[1]) < 0 )
    return 256;
  result = pvData[0];
  if ( pvData[0] > 0x100u )
    return 256;
  return result;
}
