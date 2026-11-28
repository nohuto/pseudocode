/*
 * XREFs of ?_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z @ 0x69BC27CF
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EndDialog@CProgressDialogUI@@QAEXXZ @ 0x69BBF4E8 (-EndDialog@CProgressDialogUI@@QAEXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AAEXXZ @ 0x69BC23AC (-_DisplayDialog@CProgressDialogUI@@AAEXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AAEJK@Z @ 0x69BC3169 (-_SetProgressState@CProgressDialogUI@@AAEJK@Z.c)
 */

int __thiscall CProgressDialogUI::_HandleTimerMessage(CProgressDialogUI *this, unsigned int a2)
{
  int v2; // ebx
  int v4; // ecx
  int v5; // ecx
  UINT_PTR v7; // [esp-4h] [ebp-28h]
  unsigned __int64 v8; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  v8 = 0LL;
  switch ( a2 )
  {
    case 1u:
      v5 = *((_DWORD *)this + 80);
      if ( v5 )
      {
        (*(void (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v5 + 20))(
          *(_DWORD *)(*(_DWORD *)v5 + 20),
          v5,
          &v8);
        if ( v8 >= 0x3E8 && !*(_DWORD *)(*((_DWORD *)this + 41) + 68) )
        {
          LODWORD(v7) = 1;
          KillTimer(*((HWND *)this + 44), v7);
          CProgressDialogUI::_DisplayDialog(this);
        }
      }
      return 1;
    case 2u:
      if ( *((_DWORD *)this + 58) && !*(_DWORD *)(*((_DWORD *)this + 41) + 84) )
      {
        CProgressDialogUI::_ProcessUpdate(this, 0);
        v4 = *((_DWORD *)this + 80);
        if ( v4 )
          (*(void (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v4 + 24))(
            *(_DWORD *)(*(_DWORD *)v4 + 24),
            v4,
            &v8);
        if ( !*((_QWORD *)this + 50) )
        {
          *((_QWORD *)this + 50) = v8;
          return 1;
        }
        if ( v8 - *((_QWORD *)this + 50) < 0x3E8 )
          return 1;
      }
      LODWORD(v7) = 2;
      KillTimer(*((HWND *)this + 44), v7);
      CProgressDialogUI::EndDialog(this);
      return 1;
    case 3u:
      LODWORD(v7) = 3;
      KillTimer(*((HWND *)this + 44), v7);
      CProgressDialogUI::_SetProgressState(this, 1u);
      break;
  }
  return v2;
}
