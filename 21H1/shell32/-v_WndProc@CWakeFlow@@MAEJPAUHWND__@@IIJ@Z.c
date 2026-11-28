/*
 * XREFs of ?v_WndProc@CWakeFlow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C43200
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ?_OnChangeNotify@CWakeFlow@@AAEXIJ@Z @ 0x69C42F1A (-_OnChangeNotify@CWakeFlow@@AAEXIJ@Z.c)
 */

int __thiscall CWakeFlow::v_WndProc(CWakeFlow *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // edi
  int v6; // ecx
  _BYTE v8[12]; // [esp-4h] [ebp-Ch]

  v4 = 0;
  switch ( Msg )
  {
    case 2u:
      if ( *((_DWORD *)this + 3) )
      {
        SHChangeNotifyDeregister(*((_DWORD *)this + 3));
        *((_DWORD *)this + 3) = 0;
      }
      break;
    case 0x113u:
      *(_DWORD *)v8 = wParam;
      KillTimer(hWnd, *(UINT_PTR *)v8);
      v6 = *((_DWORD *)this + 2);
      if ( v6 && (_DWORD)wParam == 1 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 28))(*(_DWORD *)(*(_DWORD *)v6 + 28), v6);
      break;
    case 0x4D0u:
      CWakeFlow::_OnChangeNotify((CWakeFlow *)((char *)this - 16), (HANDLE)wParam, HIDWORD(wParam));
      break;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v8[4]);
  }
  return v4;
}
