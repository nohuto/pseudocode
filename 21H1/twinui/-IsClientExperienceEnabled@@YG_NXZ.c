/*
 * XREFs of ?IsClientExperienceEnabled@@YG_NXZ @ 0x103CF5D9
 * Callers:
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ @ 0x103CF661 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

bool __thiscall IsClientExperienceEnabled(const unsigned __int16 *this)
{
  int pvData; // [esp+0h] [ebp-4h] BYREF
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  return SHRegGetDWORD(
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_100946FC,
           &pvData,
           this,
           savedregs) >= 0
      && pvData;
}
