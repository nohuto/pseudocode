/*
 * XREFs of ?MsgWndProc@CPreviewHost@@CGJPAUHWND__@@IIJ@Z @ 0x698EE030
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AAEXXZ @ 0x69C5A70B (-_UnloadCachedResources@CPreviewHost@@AAEXXZ.c)
 */

int __stdcall CPreviewHost::MsgWndProc(HWND hWnd, UINT Msg, signed __int64 wParam)
{
  LONG WindowLongW; // esi
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // eax
  _BYTE v8[12]; // [esp-4h] [ebp-18h]
  HWND v9; // [esp+Ch] [ebp-8h] BYREF

  v9 = hWnd;
  WindowLongW = GetWindowLongW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongW(v9, -21, *(_DWORD *)HIDWORD(wParam));
      break;
    case 0x113u:
      if ( WindowLongW && (_DWORD)wParam == 1 )
      {
        *(_DWORD *)v8 = 1;
        KillTimer(v9, *(UINT_PTR *)v8);
        CPreviewHost::_UnloadCachedResources((CPreviewHost *)WindowLongW);
      }
      return DefWindowProcW(v9, Msg, wParam, *(LPARAM *)&v8[4]);
    case 0x414u:
      if ( WindowLongW )
      {
        v7 = *(_DWORD *)(WindowLongW + 28);
        if ( v7 )
        {
          if ( *(_DWORD *)(WindowLongW + 20) == (_DWORD)wParam )
          {
            if ( wParam < 0 && *(_DWORD *)(v7 + 24) )
              ShowWindow(*(HWND *)(v7 + 24), 0);
            (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(WindowLongW + 16) + 12))(
              *(_DWORD *)(**(_DWORD **)(WindowLongW + 16) + 12),
              *(_DWORD *)(WindowLongW + 16),
              HIDWORD(wParam));
          }
        }
      }
      break;
    case 0x415u:
      if ( WindowLongW )
      {
        v5 = *(_DWORD *)(WindowLongW + 28);
        if ( v5 )
        {
          v6 = *(_DWORD *)(WindowLongW + 20);
          if ( v6 == (_DWORD)wParam && v6 > *(_DWORD *)(WindowLongW + 24) )
          {
            if ( wParam >= 0 )
              ShowWindow(*(HWND *)(v5 + 24), 5);
            (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(WindowLongW + 16) + 16))(
              *(_DWORD *)(**(_DWORD **)(WindowLongW + 16) + 16),
              *(_DWORD *)(WindowLongW + 16),
              HIDWORD(wParam));
          }
        }
      }
      break;
    case 0x416u:
      if ( WindowLongW && *(_DWORD *)(WindowLongW + 28) && *(_DWORD *)(WindowLongW + 20) == (_DWORD)wParam )
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(WindowLongW + 16) + 20))(
          *(_DWORD *)(**(_DWORD **)(WindowLongW + 16) + 20),
          *(_DWORD *)(WindowLongW + 16),
          HIDWORD(wParam));
      break;
    case 0x417u:
      if ( WindowLongW )
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, HWND *))(**(_DWORD **)(WindowLongW + 16) + 24))(
          *(_DWORD *)(**(_DWORD **)(WindowLongW + 16) + 24),
          *(_DWORD *)(WindowLongW + 16),
          wParam,
          &v9);
      LocalFree((HLOCAL)wParam);
      break;
    case 0x418u:
      if ( WindowLongW && *(_DWORD *)(WindowLongW + 28) && *(_DWORD *)(WindowLongW + 20) == (_DWORD)wParam )
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(WindowLongW + 16) + 28))(
          *(_DWORD *)(**(_DWORD **)(WindowLongW + 16) + 28),
          *(_DWORD *)(WindowLongW + 16),
          HIDWORD(wParam));
      operator delete((void *)HIDWORD(wParam), (const struct std::nothrow_t *)0x14);
      break;
    default:
      return DefWindowProcW(v9, Msg, wParam, *(LPARAM *)&v8[4]);
  }
  return 0;
}
