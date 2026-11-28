/*
 * XREFs of ?s_MessengerProc@UIThreadInvoker@@CGJPAUHWND__@@IIJ@Z @ 0x1035DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall UIThreadInvoker::s_MessengerProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG WindowLongW; // eax

  WindowLongW = GetWindowLongW(hWnd, 0);
  switch ( a2 )
  {
    case 2u:
      if ( *(_BYTE *)(WindowLongW + 4) )
        PostQuitMessage(0);
      break;
    case 0x401u:
      (**(void (__thiscall ***)(_DWORD))a3)(a3);
      SetEvent((HANDLE)HIDWORD(a3));
      return 0;
    case 0x402u:
      (**(void (__thiscall ***)(_DWORD))a3)(a3);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(a3, 1);
      return 0;
  }
  return DefWindowProcW(hWnd, a2, a3, a4);
}
