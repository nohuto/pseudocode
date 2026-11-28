/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B14E0
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18044C1A0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180536F8C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_HeaderSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  HWND v13; // rcx
  struct tagMSG v14; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
    if ( uMsg == 256
      && (v14.hwnd = hWnd,
          v14.message = 256,
          *(_OWORD *)&v14.time = 0LL,
          v14.wParam = wParam,
          v14.lParam = lParam,
          (unsigned int)IsVK_TABCycler(&v14)) )
    {
      if ( SetFocus(*(HWND *)(dwRefData + 872)) && GetFocus() == *(HWND *)(dwRefData + 872) && GetKeyState(16) >= 0 )
      {
        v13 = *(HWND *)(dwRefData + 872);
        *(_DWORD *)(dwRefData + 924) = 1;
        SendMessageW(v13, 0x100u, wParam, lParam);
        *(_DWORD *)(dwRefData + 924) = 0;
      }
    }
    else
    {
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806FFC80;
      if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
        v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806FFC80;
      }
      if ( v11 )
        v6 = v11(hWnd, uMsg, wParam, lParam);
      if ( uMsg == 135 )
        v6 &= ~2uLL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
