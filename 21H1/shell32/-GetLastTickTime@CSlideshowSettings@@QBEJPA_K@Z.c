/*
 * XREFs of ?GetLastTickTime@CSlideshowSettings@@QBEJPA_K@Z @ 0x69CFAD27
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

int __thiscall CSlideshowSettings::GetLastTickTime(CSlideshowSettings *this, unsigned __int64 *a2)
{
  LSTATUS v2; // eax
  int DWORD; // esi
  bool v4; // sf
  const unsigned __int16 *v6; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  unsigned __int64 pvData; // [esp+4h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &phkResult);
  DWORD = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    DWORD = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    DWORD = SHRegGetDWORD(0, phkResult, (const WCHAR *)&stru_6989F654, &pvData, v6, (unsigned int *)pvData);
    if ( DWORD >= 0 )
    {
      DWORD = SHRegGetDWORD(
                0,
                phkResult,
                (const WCHAR *)&stru_6989F638,
                (char *)&pvData + 4,
                v7,
                (unsigned int *)pvData);
      if ( DWORD >= 0 )
        *a2 = pvData;
    }
    RegCloseKey(phkResult);
  }
  return DWORD;
}
