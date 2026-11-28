/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@ABUtagRECT@@_NPAUHWND__@@3@Z @ 0x100D3C0A
 * Callers:
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EC0 (-GetStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EE0 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z @ 0x100D3F00 (-InternalGetWindowText@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z @ 0x100D3F20 (-GetClassNameW@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        bool a4,
        HWND a5,
        HWND hWnd)
{
  int (__stdcall *v6)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int); // eax
  int (__stdcall *v7)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int); // eax
  unsigned int (__stdcall *v8)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  int v9; // eax
  unsigned int (__stdcall *v10)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  int StyleFromWindow; // eax
  const GUID *v12; // eax
  size_t v13; // [esp-4h] [ebp-52Ch]
  size_t v14; // [esp-4h] [ebp-52Ch]
  bool v15; // [esp+13h] [ebp-515h] BYREF
  int (__stdcall *v16)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int); // [esp+14h] [ebp-514h]
  int (__stdcall *v17)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int); // [esp+18h] [ebp-510h] BYREF
  int v18; // [esp+1Ch] [ebp-50Ch] BYREF
  HWND v19; // [esp+20h] [ebp-508h] BYREF
  HWND v20; // [esp+24h] [ebp-504h] BYREF
  LONG bottom; // [esp+28h] [ebp-500h] BYREF
  LONG right; // [esp+2Ch] [ebp-4FCh] BYREF
  LONG top; // [esp+30h] [ebp-4F8h] BYREF
  LONG left; // [esp+34h] [ebp-4F4h] BYREF
  RudeWindowTraceLogging::CalculateRudeWindows *v25; // [esp+38h] [ebp-4F0h]
  int v26; // [esp+3Ch] [ebp-4ECh]
  char v27[32]; // [esp+40h] [ebp-4E8h] BYREF
  LONG *p_left; // [esp+60h] [ebp-4C8h]
  int v29; // [esp+64h] [ebp-4C4h]
  int v30; // [esp+68h] [ebp-4C0h]
  int v31; // [esp+6Ch] [ebp-4BCh]
  LONG *p_top; // [esp+70h] [ebp-4B8h]
  int v33; // [esp+74h] [ebp-4B4h]
  int v34; // [esp+78h] [ebp-4B0h]
  int v35; // [esp+7Ch] [ebp-4ACh]
  LONG *p_right; // [esp+80h] [ebp-4A8h]
  int v37; // [esp+84h] [ebp-4A4h]
  int v38; // [esp+88h] [ebp-4A0h]
  int v39; // [esp+8Ch] [ebp-49Ch]
  LONG *p_bottom; // [esp+90h] [ebp-498h]
  int v41; // [esp+94h] [ebp-494h]
  int v42; // [esp+98h] [ebp-490h]
  int v43; // [esp+9Ch] [ebp-48Ch]
  bool *v44; // [esp+A0h] [ebp-488h]
  int v45; // [esp+A4h] [ebp-484h]
  int v46; // [esp+A8h] [ebp-480h]
  int v47; // [esp+ACh] [ebp-47Ch]
  HWND *v48; // [esp+B0h] [ebp-478h]
  int v49; // [esp+B4h] [ebp-474h]
  int v50; // [esp+B8h] [ebp-470h]
  int v51; // [esp+BCh] [ebp-46Ch]
  HWND *v52; // [esp+C0h] [ebp-468h]
  int v53; // [esp+C4h] [ebp-464h]
  int v54; // [esp+C8h] [ebp-460h]
  int v55; // [esp+CCh] [ebp-45Ch]
  const WCHAR *v56; // [esp+D0h] [ebp-458h] BYREF
  const WCHAR *v57[12]; // [esp+E0h] [ebp-448h] BYREF
  WCHAR pString[260]; // [esp+110h] [ebp-418h] BYREF
  WCHAR ClassName[262]; // [esp+318h] [ebp-210h] BYREF

  LODWORD(v13) = 520;
  v25 = this;
  memset(ClassName, 0, v13);
  LODWORD(v14) = 520;
  memset(pString, 0, v14);
  if ( hWnd )
  {
    v6 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int))(*(_DWORD *)a2 + 60);
    v16 = v6;
    if ( v6 == RudeWindowWin32Functions::GetClassNameW )
      RudeWindowWin32Functions::GetClassNameW(a2, hWnd, ClassName, 260);
    else
      ((void (__thiscall *)(int (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int), struct IRudeWindowWin32Functions *, HWND, WCHAR *, int))v16)(
        v6,
        a2,
        hWnd,
        ClassName,
        260);
    v7 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int))(*(_DWORD *)a2 + 64);
    v16 = v7;
    if ( v7 == RudeWindowWin32Functions::InternalGetWindowText )
      RudeWindowWin32Functions::InternalGetWindowText(a2, hWnd, pString, 260);
    else
      ((void (__thiscall *)(int (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int), struct IRudeWindowWin32Functions *, HWND, WCHAR *, int))v16)(
        v7,
        a2,
        hWnd,
        pString,
        260);
  }
  v26 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v26 > 5u )
  {
    v8 = *(unsigned int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)a2 + 80);
    if ( v8 == RudeWindowWin32Functions::GetExStyleFromWindow )
      v9 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, hWnd);
    else
      v9 = ((int (__thiscall *)(_DWORD, struct IRudeWindowWin32Functions *, HWND))v8)(
             *(_DWORD *)(*(_DWORD *)a2 + 80),
             a2,
             hWnd);
    v16 = (int (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPWSTR, int))v9;
    v10 = *(unsigned int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)a2 + 76);
    if ( v10 == RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, hWnd);
    else
      StyleFromWindow = ((int (__thiscall *)(_DWORD, struct IRudeWindowWin32Functions *, HWND))v10)(
                          *(_DWORD *)(*(_DWORD *)a2 + 76),
                          a2,
                          hWnd);
    v18 = StyleFromWindow;
    v20 = a5;
    v17 = v16;
    v15 = a4;
    bottom = a3->bottom;
    right = a3->right;
    top = a3->top;
    left = a3->left;
    v57[8] = (const WCHAR *)&v17;
    v19 = hWnd;
    v57[9] = 0;
    v57[10] = (const WCHAR *)4;
    v57[11] = 0;
    v57[4] = (const WCHAR *)&v18;
    v57[5] = 0;
    v57[6] = (const WCHAR *)4;
    v57[7] = 0;
    _tlgCreate1Sz<unsigned short>(v57, pString);
    _tlgCreate1Sz<unsigned short>(&v56, ClassName);
    v53 = 0;
    v52 = &v19;
    v48 = &v20;
    v44 = &v15;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    p_left = &left;
    v54 = 4;
    v12 = (const GUID *)(*((_DWORD *)v25 + 6) + 8);
    v55 = 0;
    v49 = 0;
    v50 = 4;
    v51 = 0;
    v45 = 0;
    v46 = 1;
    v47 = 0;
    v41 = 0;
    v42 = 4;
    v43 = 0;
    v37 = 0;
    v38 = 4;
    v39 = 0;
    v33 = 0;
    v34 = 4;
    v35 = 0;
    v29 = 0;
    v30 = 4;
    v31 = 0;
    _tlgWriteTransfer_EventWriteTransfer(
      v26,
      (unsigned __int8 *)&word_1006CDE2,
      v12,
      0,
      0xDu,
      (PEVENT_DATA_DESCRIPTOR)v27);
  }
}
