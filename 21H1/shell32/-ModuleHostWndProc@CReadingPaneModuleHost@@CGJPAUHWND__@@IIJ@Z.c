/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CGJPAUHWND__@@IIJ@Z @ 0x698E71D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LRESULT __stdcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  CReadingPaneModuleHost *WindowLongW; // eax
  int v7; // ecx
  LPARAM v8; // [esp+0h] [ebp-40h]
  _BYTE v9[4]; // [esp+14h] [ebp-2Ch] BYREF
  int v10; // [esp+18h] [ebp-28h]
  int v11; // [esp+28h] [ebp-18h]
  int v12; // [esp+2Ch] [ebp-14h]
  int v13; // [esp+30h] [ebp-10h]
  int v14; // [esp+34h] [ebp-Ch]
  int v15; // [esp+38h] [ebp-8h]

  v3 = HIDWORD(wParam);
  v4 = wParam;
  WindowLongW = (CReadingPaneModuleHost *)GetWindowLongW(hWnd, 0);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
      break;
    case 5u:
      v7 = *((_DWORD *)WindowLongW + 52);
      if ( v7 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 24))(
          *(_DWORD *)(*(_DWORD *)v7 + 24),
          *((_DWORD *)WindowLongW + 52));
LABEL_12:
        v4 = wParam;
      }
      break;
    case 0x1Au:
      CReadingPaneModuleHost::Update(WindowLongW, 0);
      break;
    default:
      if ( Msg == 1224 && WindowLongW )
      {
        v10 = CReadingPaneModuleHost::PreviewError;
        v11 = *(_DWORD *)wParam;
        v12 = *(_DWORD *)(wParam + 4);
        v13 = *(_DWORD *)(wParam + 8);
        v14 = *(_DWORD *)(wParam + 12);
        v15 = *(_DWORD *)(wParam + 16);
        DirectUI::Element::FireEvent(WindowLongW, (struct DirectUI::Event *)v9, 1, 0);
        v3 = HIDWORD(wParam);
        goto LABEL_12;
      }
      break;
  }
  return DefWindowProcW(hWnd, Msg, __PAIR64__(v3, v4), v8);
}
