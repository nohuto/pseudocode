/*
 * XREFs of ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CG_NXZ @ 0x69C6B68E
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932D37 (-s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall CDesktopWatermark::s_IsTSExcludeDesktopVersionSet()
{
  const unsigned __int16 *v0; // eax
  const unsigned __int16 *pvData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69897080,
         pvData,
         pvData[0],
         (unsigned int *)pvData[1]) >= 0 )
    v0 = pvData[0];
  else
    v0 = 0;
  return v0 != 0;
}
