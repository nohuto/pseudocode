/*
 * XREFs of ?SetLastTickTime@CSlideshowSettings@@QAEJ_K@Z @ 0x69CFAF92
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB (-Save@CSlideshowSettings@@QAEJXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

int __thiscall CSlideshowSettings::SetLastTickTime(CSlideshowSettings *this, unsigned __int64 a2)
{
  LSTATUS v2; // eax
  int v3; // esi
  bool v4; // sf
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0,
         0,
         2u,
         0,
         &phkResult,
         0);
  v3 = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    v3 = SHRegSetDWORD(
           0,
           phkResult,
           (const WCHAR *)&stru_6989F654,
           (const unsigned __int16 *)a2,
           v6,
           (unsigned int)phkResult);
    if ( v3 >= 0 )
      v3 = SHRegSetDWORD(
             0,
             phkResult,
             (const WCHAR *)&stru_6989F638,
             (const unsigned __int16 *)HIDWORD(a2),
             v7,
             (unsigned int)phkResult);
    RegCloseKey(phkResult);
  }
  return v3;
}
