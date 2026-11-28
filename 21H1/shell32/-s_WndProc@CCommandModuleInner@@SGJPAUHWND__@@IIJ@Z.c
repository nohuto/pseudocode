/*
 * XREFs of ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshButtons@CCommandModuleInner@@AAEJXZ @ 0x698AF449 (-_RefreshButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AAEXXZ @ 0x698B1479 (-_EndRefreshEvent@CCommandModuleInner@@AAEXXZ.c)
 *     ??_GDelayedInvokeCommand@@QAEPAXI@Z @ 0x69B60DA4 (--_GDelayedInvokeCommand@@QAEPAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QAEPAXI@Z @ 0x69B60DFF (--_GDelayedInvokeMenu@@QAEPAXI@Z.c)
 *     ??_GExplorerCommandItem@@QAEPAXI@Z @ 0x69B60E23 (--_GExplorerCommandItem@@QAEPAXI@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 *     ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657 (-ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z.c)
 */

int __stdcall CCommandModuleInner::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // edi
  LONG WindowLongW; // esi
  CCommandModuleInner *v6; // eax
  unsigned int v7; // ecx
  LONG v8; // eax
  unsigned int v9; // ecx
  LONG v10; // eax
  unsigned int v11; // ecx
  WPARAM v12; // [esp-8h] [ebp-10h]
  _BYTE v13[12]; // [esp-4h] [ebp-Ch]
  LPARAM v14; // [esp+0h] [ebp-8h]

  v3 = 0;
  switch ( Msg )
  {
    case 0x113u:
      if ( (_DWORD)wParam == 1 )
      {
        WindowLongW = GetWindowLongW(hWnd, 0);
        *(_DWORD *)v13 = 1;
        KillTimer(*(HWND *)(WindowLongW + 164), *(UINT_PTR *)v13);
        CCommandModuleInner::_RefreshButtons((CCommandModuleInner *)WindowLongW);
        if ( *(_DWORD *)(WindowLongW + 216) )
        {
          *(_DWORD *)(WindowLongW + 216) = 0;
          CCommandModuleInner::_EndRefreshEvent((CCommandModuleInner *)WindowLongW);
        }
      }
      break;
    case 0x401u:
      v10 = GetWindowLongW(hWnd, 0);
      if ( (_DWORD)wParam && v10 )
      {
        *(_DWORD *)(v10 + 180) = *(_DWORD *)(wParam + 32);
        ShowFolderMenu(
          (struct IShellFolder *)(wParam + 8),
          *(struct IUnknown **)(wParam + 24),
          *(const struct tagRECT **)(wParam + 28),
          *(unsigned int *)&v13[4],
          *(int *)&v13[8]);
        HIDWORD(v12) = *(_DWORD *)(wParam + 32);
        LODWORD(v12) = 0;
        PostMessageW(hWnd, 0x404u, v12, v14);
        DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)wParam, v11);
      }
      break;
    case 0x402u:
      SHInvokeCommandWithFlagsAndSite(0, *(_DWORD *)(wParam + 8), *(_DWORD *)wParam, *(_DWORD *)(wParam + 4), 0, 0, 0);
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)wParam, v9);
      break;
    case 0x404u:
      v8 = GetWindowLongW(hWnd, 0);
      if ( v8 )
      {
        if ( HIDWORD(wParam) == *(_DWORD *)(v8 + 180) )
          *(_DWORD *)(v8 + 180) = 0;
        if ( !HIDWORD(wParam) )
          *(_DWORD *)(v8 + 184) = 0;
      }
      break;
    case 0x405u:
      if ( (_DWORD)wParam )
      {
        v6 = (CCommandModuleInner *)GetWindowLongW(hWnd, 0);
        if ( v6 )
          CCommandModuleInner::_InsertBackgroundTaskButton(
            v6,
            (const struct ExplorerCommandItem *)wParam,
            HIDWORD(wParam));
        ExplorerCommandItem::`scalar deleting destructor'((ExplorerCommandItem *)wParam, v7);
      }
      break;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v13[4]);
  }
  return v3;
}
