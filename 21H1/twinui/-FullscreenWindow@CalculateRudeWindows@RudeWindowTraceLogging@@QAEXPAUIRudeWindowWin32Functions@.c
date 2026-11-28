/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@PAUHWND__@@@Z @ 0x100D364B
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EC0 (-GetStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EE0 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z @ 0x100D3F00 (-InternalGetWindowText@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z @ 0x100D3F20 (-GetClassNameW@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z @ 0x100E4580 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND hWnd)
{
  int (__stdcall *v3)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int); // eax
  int (__stdcall *v4)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int); // eax
  bool (__stdcall *v5)(RudeWindowWin32Functions *__hidden, HWND, LPRECT); // edi
  unsigned int (__stdcall *v6)(RudeWindowWin32Functions *__hidden, HWND); // edi
  int v7; // eax
  unsigned int (__stdcall *v8)(RudeWindowWin32Functions *__hidden, HWND); // edi
  int StyleFromWindow; // eax
  const GUID *v10; // eax
  size_t v11; // [esp-4h] [ebp-514h]
  size_t v12; // [esp-4h] [ebp-514h]
  int v13; // [esp+10h] [ebp-500h]
  LONG bottom; // [esp+14h] [ebp-4FCh] BYREF
  LONG right; // [esp+18h] [ebp-4F8h] BYREF
  LONG top; // [esp+1Ch] [ebp-4F4h] BYREF
  LONG left; // [esp+20h] [ebp-4F0h] BYREF
  int v18; // [esp+24h] [ebp-4ECh] BYREF
  int v19; // [esp+28h] [ebp-4E8h] BYREF
  HWND v20; // [esp+2Ch] [ebp-4E4h] BYREF
  RudeWindowTraceLogging::CalculateRudeWindows *v21; // [esp+30h] [ebp-4E0h]
  int v22; // [esp+34h] [ebp-4DCh]
  tagRECT Rect; // [esp+38h] [ebp-4D8h] BYREF
  char v24[32]; // [esp+48h] [ebp-4C8h] BYREF
  HWND *v25; // [esp+68h] [ebp-4A8h]
  int v26; // [esp+6Ch] [ebp-4A4h]
  int v27; // [esp+70h] [ebp-4A0h]
  int v28; // [esp+74h] [ebp-49Ch]
  const WCHAR *v29; // [esp+78h] [ebp-498h] BYREF
  const WCHAR *v30[28]; // [esp+88h] [ebp-488h] BYREF
  WCHAR pString[260]; // [esp+F8h] [ebp-418h] BYREF
  WCHAR ClassName[262]; // [esp+300h] [ebp-210h] BYREF

  LODWORD(v11) = 520;
  v21 = this;
  memset(ClassName, 0, v11);
  v3 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int))(*(_DWORD *)a2 + 60);
  if ( v3 == RudeWindowWin32Functions::GetClassNameW )
    RudeWindowWin32Functions::GetClassNameW(a2, hWnd, ClassName, 260);
  else
    ((void (__thiscall *)(int (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int), struct IRudeWindowWin32Functions *, HWND, WCHAR *, int))v3)(
      v3,
      a2,
      hWnd,
      ClassName,
      260);
  LODWORD(v12) = 520;
  memset(pString, 0, v12);
  v4 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int))(*(_DWORD *)a2 + 64);
  if ( v4 == RudeWindowWin32Functions::InternalGetWindowText )
    RudeWindowWin32Functions::InternalGetWindowText(a2, hWnd, pString, 260);
  else
    ((void (__thiscall *)(int (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int), struct IRudeWindowWin32Functions *, HWND, WCHAR *, int))v4)(
      v4,
      a2,
      hWnd,
      pString,
      260);
  memset(&Rect, 0, sizeof(Rect));
  v5 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, LPRECT))(*(_DWORD *)a2 + 48);
  if ( v5 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
    RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(a2, hWnd, &Rect);
  else
    ((void (__thiscall *)(bool (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPRECT), struct IRudeWindowWin32Functions *, HWND, tagRECT *))v5)(
      v5,
      a2,
      hWnd,
      &Rect);
  v22 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v22 > 5u )
  {
    v6 = *(unsigned int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)a2 + 80);
    if ( v6 == RudeWindowWin32Functions::GetExStyleFromWindow )
      v7 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, hWnd);
    else
      v7 = ((int (__thiscall *)(_DWORD, struct IRudeWindowWin32Functions *, HWND))v6)(
             *(_DWORD *)(*(_DWORD *)a2 + 80),
             a2,
             hWnd);
    v13 = v7;
    v8 = *(unsigned int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)a2 + 76);
    if ( v8 == RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, hWnd);
    else
      StyleFromWindow = ((int (__thiscall *)(_DWORD, struct IRudeWindowWin32Functions *, HWND))v8)(
                          *(_DWORD *)(*(_DWORD *)a2 + 76),
                          a2,
                          hWnd);
    v20 = hWnd;
    bottom = Rect.bottom;
    right = Rect.right;
    top = Rect.top;
    left = Rect.left;
    v18 = v13;
    v30[24] = (const WCHAR *)&bottom;
    v30[20] = (const WCHAR *)&right;
    v30[16] = (const WCHAR *)&top;
    v30[12] = (const WCHAR *)&left;
    v30[8] = (const WCHAR *)&v18;
    v19 = StyleFromWindow;
    v30[25] = 0;
    v30[26] = (const WCHAR *)4;
    v30[27] = 0;
    v30[21] = 0;
    v30[22] = (const WCHAR *)4;
    v30[23] = 0;
    v30[17] = 0;
    v30[18] = (const WCHAR *)4;
    v30[19] = 0;
    v30[13] = 0;
    v30[14] = (const WCHAR *)4;
    v30[15] = 0;
    v30[9] = 0;
    v30[10] = (const WCHAR *)4;
    v30[11] = 0;
    v30[4] = (const WCHAR *)&v19;
    v30[5] = 0;
    v30[6] = (const WCHAR *)4;
    v30[7] = 0;
    _tlgCreate1Sz<unsigned short>(v30, pString);
    _tlgCreate1Sz<unsigned short>(&v29, ClassName);
    v26 = 0;
    v25 = &v20;
    v27 = 4;
    v10 = (const GUID *)(*((_DWORD *)v21 + 6) + 8);
    v28 = 0;
    _tlgWriteTransfer_EventWriteTransfer(
      v22,
      (unsigned __int8 *)dword_1006CD34,
      v10,
      0,
      0xBu,
      (PEVENT_DATA_DESCRIPTOR)v24);
  }
}
