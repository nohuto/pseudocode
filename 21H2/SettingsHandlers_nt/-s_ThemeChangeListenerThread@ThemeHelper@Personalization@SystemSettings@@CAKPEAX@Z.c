/*
 * XREFs of ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180137B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F014 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread(LONG_PTR a1)
{
  signed int LastError; // eax
  signed int v3; // ebx
  __int64 v4; // rdx
  HWND Window; // rax
  signed int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  HWND v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  MSG Msg; // [rsp+60h] [rbp-88h] BYREF
  tagWNDCLASSEXW wcx; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"PersonalizationThemeChangeListener", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener;
    wcx.hInstance = g_hinst;
    wcx.lpszClassName = L"PersonalizationThemeChangeListener";
    if ( !RegisterClassExW(&wcx) )
    {
      LastError = GetLastError();
      v3 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v3 = LastError;
      if ( v3 >= 0 )
        v3 = -2147467259;
      v4 = 933LL;
      goto LABEL_22;
    }
  }
  Window = CreateWindowExW(
             0,
             L"PersonalizationThemeChangeListener",
             0LL,
             0,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             g_hinst,
             0LL);
  *(_QWORD *)(a1 + 200) = Window;
  if ( Window )
  {
    v3 = 0;
  }
  else
  {
    v6 = GetLastError();
    v3 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v3 = v6;
  }
  *(_DWORD *)(a1 + 736) = v3;
  if ( v3 < 0 )
  {
    v4 = 946LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  SetWindowLongPtrW(*(HWND *)(a1 + 200), -21, a1);
  if ( !SetEvent(*(HANDLE *)(a1 + 728)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v7, v8);
    __debugbreak();
  }
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  v9 = *(HWND *)(a1 + 200);
  if ( v9 )
  {
    DestroyWindow(v9);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  UnregisterClassW(L"PersonalizationThemeChangeListener", 0LL);
  if ( !SetEvent(*(HANDLE *)(a1 + 728)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v10, v11);
    JUMPOUT(0x180137DAELL);
  }
  return 0LL;
}
