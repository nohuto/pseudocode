/*
 * XREFs of ?_SetProgressState@CProgressDialogUI@@AAEJK@Z @ 0x69BC3169
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z @ 0x69BC27CF (-_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D (-_UserPaused@CProgressDialogUI@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ @ 0x69BC2494 (-_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ.c)
 */

int __thiscall CProgressDialogUI::_SetProgressState(HWND *this, unsigned int wParam)
{
  int v3; // eax
  void (__thiscall *v4)(_DWORD, HWND, _DWORD, int); // ecx
  int v6; // [esp-4h] [ebp-8h]
  LPARAM _0; // [esp+0h] [ebp-4h]

  SendMessageW(this[45], 0x410u, wParam, _0);
  if ( CProgressDialogUI::_EnsureTaskbarProgress((CProgressDialogUI *)this) >= 0 )
  {
    v3 = 2;
    if ( wParam == 2 )
    {
      v6 = 4;
    }
    else
    {
      if ( wParam != 3 )
      {
LABEL_7:
        v4 = *(void (__thiscall **)(_DWORD, HWND, _DWORD, int))(*(_DWORD *)this[43] + 40);
        v4(v4, this[43], *((_DWORD *)this[41] + 14), v3);
        return 0;
      }
      v6 = 8;
    }
    v3 = v6;
    goto LABEL_7;
  }
  return 0;
}
