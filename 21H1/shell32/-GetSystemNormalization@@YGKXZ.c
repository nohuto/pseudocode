/*
 * XREFs of ?GetSystemNormalization@@YGKXZ @ 0x69A5DFC2
 * Callers:
 *     ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7 (-GetSystemDiacriticSensitivity@@YGHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultDiacriticSensitivity@@YGHG@Z @ 0x69A5DCDB (-GetDefaultDiacriticSensitivity@@YGHG@Z.c)
 *     ?GetSystemPreferredLocale@@YGKXZ @ 0x69A5E066 (-GetSystemPreferredLocale@@YGKXZ.c)
 */

unsigned int __stdcall GetSystemNormalization()
{
  __int16 SystemPreferredLocale; // ax
  int v1; // eax
  DWORD pcbData; // [esp+0h] [ebp-Ch] BYREF
  int pvData; // [esp+4h] [ebp-8h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows Search",
           L"SystemIndexNormalization",
           0x18u,
           0,
           &pvData,
           &pcbData)
      && (pvData = 1,
          SystemPreferredLocale = GetSystemPreferredLocale(),
          GetDefaultDiacriticSensitivity(SystemPreferredLocale)) )
    {
      v1 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
      v1 = pvData;
    }
    g_dwNormalization = v1;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}
