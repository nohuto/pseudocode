/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ @ 0x100B99D0
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x100B9990 (-DismissedUI@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetListenerHwnd@CEdgeUiInput@@UAGPAUHWND__@@XZ @ 0x100B9B50 (-GetListenerHwnd@CEdgeUiInput@@UAGPAUHWND__@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  signed int v1; // esi
  CEdgeUiInput *v2; // ecx
  HWND (__stdcall *v3)(CEdgeUiInput *__hidden); // ebx
  CEdgeUiInput *v5; // ecx
  HWND (__stdcall *v6)(CEdgeUiInput *__hidden); // esi
  HWND ListenerHwnd; // eax
  CEdgeUiInput *v8; // ecx
  unsigned int v9; // ebx
  HWND (__stdcall *v10)(CEdgeUiInput *__hidden); // esi
  HWND v11; // eax
  CEdgeUiInput *v12; // ecx
  HWND (__stdcall *v13)(CEdgeUiInput *__hidden); // esi
  HWND v14; // eax
  CEdgeUiInput *v15; // ecx
  HWND (__stdcall *v16)(CEdgeUiInput *__hidden); // esi
  HWND v17; // eax
  CEdgeUiInput *v18; // ecx
  HWND (__stdcall *v19)(CEdgeUiInput *__hidden); // esi
  HWND v20; // eax
  CEdgeUiInput *v21; // ecx
  HWND (__stdcall *v22)(CEdgeUiInput *__hidden); // esi
  HWND v23; // eax
  HDWP v24; // edi
  signed int LastError; // eax
  bool v27; // sf
  signed int v28; // eax
  bool v29; // sf
  HWND hWnd; // [esp+8h] [ebp-2Ch]
  HWND hWndInsertAfter[9]; // [esp+Ch] [ebp-28h]

  v1 = -2147019873;
  v2 = (CEdgeUiInput *)*((_DWORD *)this + 37);
  if ( v2 )
  {
    v3 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v2 + 12);
    if ( v3 == CEdgeUiInput::GetListenerHwnd
       ? CEdgeUiInput::GetListenerHwnd(v2)
       : (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 12), v2) )
    {
      v5 = (CEdgeUiInput *)*((_DWORD *)this + 42);
      v6 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v5 + 12);
      if ( v6 == CEdgeUiInput::GetListenerHwnd )
        ListenerHwnd = CEdgeUiInput::GetListenerHwnd(v5);
      else
        ListenerHwnd = (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v6)(*(_DWORD *)(*(_DWORD *)v5 + 12), v5);
      v8 = (CEdgeUiInput *)*((_DWORD *)this + 39);
      v9 = 0;
      hWnd = ListenerHwnd;
      hWndInsertAfter[0] = 0;
      v10 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v8 + 12);
      if ( v10 == CEdgeUiInput::GetListenerHwnd )
        v11 = CEdgeUiInput::GetListenerHwnd(v8);
      else
        v11 = (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v10)(*(_DWORD *)(*(_DWORD *)v8 + 12), v8);
      v12 = (CEdgeUiInput *)*((_DWORD *)this + 40);
      hWndInsertAfter[1] = v11;
      v13 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v12 + 12);
      if ( v13 == CEdgeUiInput::GetListenerHwnd )
        v14 = CEdgeUiInput::GetListenerHwnd(v12);
      else
        v14 = (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v13)(*(_DWORD *)(*(_DWORD *)v12 + 12), v12);
      v15 = (CEdgeUiInput *)*((_DWORD *)this + 44);
      hWndInsertAfter[2] = v14;
      v16 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v15 + 12);
      if ( v16 == CEdgeUiInput::GetListenerHwnd )
        v17 = CEdgeUiInput::GetListenerHwnd(v15);
      else
        v17 = (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v16)(*(_DWORD *)(*(_DWORD *)v15 + 12), v15);
      v18 = (CEdgeUiInput *)*((_DWORD *)this + 43);
      hWndInsertAfter[3] = v17;
      hWndInsertAfter[4] = 0;
      v19 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v18 + 12);
      if ( v19 == CEdgeUiInput::GetListenerHwnd )
        v20 = CEdgeUiInput::GetListenerHwnd(v18);
      else
        v20 = (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v19)(*(_DWORD *)(*(_DWORD *)v18 + 12), v18);
      v21 = (CEdgeUiInput *)*((_DWORD *)this + 41);
      hWndInsertAfter[5] = v20;
      hWndInsertAfter[6] = 0;
      v22 = *(HWND (__stdcall **)(CEdgeUiInput *__hidden))(*(_DWORD *)v21 + 12);
      if ( v22 == CEdgeUiInput::GetListenerHwnd )
        v23 = CEdgeUiInput::GetListenerHwnd(v21);
      else
        v23 = (HWND)((int (__thiscall *)(_DWORD, CEdgeUiInput *))v22)(*(_DWORD *)(*(_DWORD *)v21 + 12), v21);
      hWndInsertAfter[7] = v23;
      hWndInsertAfter[8] = 0;
      v24 = BeginDeferWindowPos(5);
      if ( v24 )
      {
        v1 = 0;
        do
        {
          if ( v9 >= 5 )
            break;
          v1 = 0;
          v24 = DeferWindowPos(v24, hWndInsertAfter[2 * v9 - 1], hWndInsertAfter[2 * v9], 0, 0, 0, 0, 0x13u);
          if ( !v24 )
          {
            LastError = GetLastError();
            v1 = LastError;
            v27 = LastError < 0;
            if ( LastError > 0 )
            {
              v1 = (unsigned __int16)LastError | 0x80070000;
              v27 = 1;
            }
            if ( !v27 )
              v1 = -2147467259;
          }
          ++v9;
        }
        while ( v1 >= 0 );
        if ( v24 )
          EndDeferWindowPos(v24);
      }
      else
      {
        v28 = GetLastError();
        v1 = v28;
        v29 = v28 < 0;
        if ( v28 > 0 )
        {
          v1 = (unsigned __int16)v28 | 0x80070000;
          v29 = 1;
        }
        if ( !v29 )
          return -2147467259;
      }
    }
  }
  return v1;
}
