/*
 * XREFs of ?WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PAUHWND__@@PBG_N2@Z @ 0x100CB2F1
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 * Callees:
 *     ??$RudeWindowText@AAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEXAAY0BAE@G@Z @ 0x100CB40D (--$RudeWindowText@AAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEXAAY0BAE@.c)
 *     ??$QuietHoursFullScreenProcess@PBGHAA_NAAPBGAAKAAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX$$QAPBG$$QAHAA_NAAPBGAAK4@Z @ 0x100CB44B (--$QuietHoursFullScreenProcess@PBGHAA_NAAPBGAAKAAK@OnRudeWindowStateChange@QuietHoursServiceTrac.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall QuietHoursService::WriteDetailedTelemetry(
        QuietHoursService *this,
        struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *a2,
        HWND hWnd,
        WCHAR *pszPath,
        bool a5,
        const unsigned __int16 *a6)
{
  LPWSTR FileNameW; // edi
  size_t v7; // [esp-4h] [ebp-244h]
  LPWSTR v8; // [esp+10h] [ebp-230h] BYREF
  int v9; // [esp+14h] [ebp-22Ch] BYREF
  const unsigned __int16 *v10; // [esp+18h] [ebp-228h] BYREF
  LONG WindowLongW; // [esp+1Ch] [ebp-224h] BYREF
  _DWORD v12[2]; // [esp+20h] [ebp-220h] BYREF
  WCHAR pString[260]; // [esp+28h] [ebp-218h] BYREF

  FileNameW = 0;
  v12[1] = a2;
  LODWORD(v7) = 520;
  v10 = a6;
  memset(pString, 0, v7);
  if ( InternalGetWindowText(hWnd, pString, 260) )
    QuietHoursServiceTraceProvider::OnRudeWindowStateChange::RudeWindowText<unsigned short (&)[260]>(pString);
  WindowLongW = GetWindowLongW(hWnd, -16);
  v12[0] = GetWindowLongW(hWnd, -20);
  v9 = 0;
  if ( pszPath )
  {
    if ( PathIsFileSpecW(pszPath) )
      FileNameW = pszPath;
    else
      FileNameW = PathFindFileNameW(pszPath);
  }
  v8 = FileNameW;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
    &v8,
    &v9,
    &a5,
    &v10,
    &WindowLongW,
    v12);
}
