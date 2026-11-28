/*
 * XREFs of ?s_ConfirmDialogProc@CConfirmationDlgBase@@CGHPAUHWND__@@IIJ@Z @ 0x69BA8420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int (__thiscall ***__stdcall CConfirmationDlgBase::s_ConfirmDialogProc(
        HWND hWnd,
        unsigned int a2,
        unsigned int a3,
        LONG dwNewLong))(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD)
{
  int (__thiscall ***result)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // eax
  int (__thiscall ***v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // [esp+8h] [ebp-4h]

  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, -21, dwNewLong);
    result = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dwNewLong;
    v5 = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dwNewLong;
    *(_DWORD *)(dwNewLong + 4) = hWnd;
  }
  else
  {
    result = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))GetWindowLongW(hWnd, -21);
    v5 = result;
  }
  if ( result )
    return (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**result)(v5, hWnd, a2, a3, dwNewLong);
  return result;
}
