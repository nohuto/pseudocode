/*
 * XREFs of ?_WndProc@CUserNotification@@AAGJIIJ@Z @ 0x69B92A60
 * Callers:
 *     ?s_WndProc@CUserNotification@@CGJPAUHWND__@@IIJ@Z @ 0x69B92C90 (-s_WndProc@CUserNotification@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_SyncInfo@CUserNotification@@AAEHXZ @ 0x69B92978 (-_SyncInfo@CUserNotification@@AAEHXZ.c)
 *     ?_Timeout@CUserNotification@@AAEXXZ @ 0x69B92A2C (-_Timeout@CUserNotification@@AAEXXZ.c)
 */

int __userpurge CUserNotification::_WndProc@<eax>(UINT a1@<edx>, int a2@<ecx>, WPARAM this, unsigned int a4, int a5)
{
  int v5; // ebx
  int v6; // edi
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  HWND v11; // [esp-10h] [ebp-3E4h]
  UINT_PTR v12; // [esp-Ch] [ebp-3E0h]
  IUnknown *v13; // [esp-8h] [ebp-3DCh]
  _BYTE v14[12]; // [esp-4h] [ebp-3D8h]
  struct _NOTIFYICONDATAW Data; // [esp+Ch] [ebp-3C8h] BYREF
  tagPOINT Point; // [esp+3C8h] [ebp-Ch] BYREF

  v5 = 0;
  v6 = a2;
  if ( a1 == 17 )
  {
    v11 = *(HWND *)(a2 + 12);
    *(_DWORD *)(a2 + 32) = -2147023673;
    PostMessageW(v11, 0x113u, 2uLL, *(LPARAM *)&v14[4]);
    return 1;
  }
  if ( a1 != 130 )
  {
    if ( a1 == 275 )
    {
      *(_DWORD *)v14 = this;
      KillTimer(*(HWND *)(a2 + 12), *(UINT_PTR *)v14);
      switch ( (_DWORD)this )
      {
        case 1:
          CUserNotification::_SyncInfo((CUserNotification *)v6);
          return v5;
        case 2:
          *(_DWORD *)v14 = 948;
          Data.hWnd = *(HWND *)(v6 + 12);
          Data.cbSize = 956;
          memset(&Data.uID, 0, *(size_t *)v14);
          Shell_NotifyIconW(2u, &Data);
          DestroyWindow(*(HWND *)(v6 + 12));
          return v5;
        case 3:
          if ( *(_DWORD *)(v6 + 48)
            || (v9 = *(_DWORD *)(v6 + 40)) != 0
            && !(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 12))(
                  *(_DWORD *)(*(_DWORD *)v9 + 12),
                  *(_DWORD *)(v6 + 40)) )
          {
            HIDWORD(v12) = *(_DWORD *)(v6 + 36);
            LODWORD(v12) = 3;
            SetTimer(*(HWND *)(v6 + 12), v12, 0, *(TIMERPROC *)&v14[4]);
            return v5;
          }
          *(_DWORD *)(v6 + 32) = 1;
          goto LABEL_19;
      }
      if ( (_DWORD)this != 4 )
        return v5;
      a2 = v6;
    }
    else
    {
      if ( a1 != 1124 )
        return DefWindowProcW((HWND)*(_DWORD *)(a2 + 12), a1, this, *(LPARAM *)&v14[4]);
      if ( HIDWORD(this) == 123 || HIDWORD(this) == 514 )
      {
        v7 = 1;
        if ( !*(_DWORD *)(a2 + 44) )
        {
LABEL_17:
          if ( !v7 )
            return v5;
          *(_DWORD *)(v6 + 32) = v7 != 1 ? v7 : 0;
LABEL_19:
          SetTimer(*(HWND *)(v6 + 12), 0xFA00000002uLL, 0, *(TIMERPROC *)&v14[4]);
          return v5;
        }
        v13 = *(IUnknown **)(a2 + 44);
        *(_DWORD *)(a2 + 48) = 1;
        CoAllowSetForegroundWindow(v13, 0);
        Point.x = (__int16)this;
        Point.y = SWORD1(this);
        if ( HIDWORD(this) == 123 )
          v8 = (*(int (__thiscall **)(_DWORD, _DWORD, tagPOINT *))(**(_DWORD **)(v6 + 44) + 20))(
                 *(_DWORD *)(**(_DWORD **)(v6 + 44) + 20),
                 *(_DWORD *)(v6 + 44),
                 &Point);
        else
          v8 = (*(int (__thiscall **)(_DWORD, _DWORD, tagPOINT *))(**(_DWORD **)(v6 + 44) + 16))(
                 *(_DWORD *)(**(_DWORD **)(v6 + 44) + 16),
                 *(_DWORD *)(v6 + 44),
                 &Point);
LABEL_16:
        v7 = v8;
        *(_DWORD *)(v6 + 48) = 0;
        goto LABEL_17;
      }
      if ( HIDWORD(this) != 1028 )
      {
        if ( HIDWORD(this) != 1029 )
          return v5;
        v7 = 1;
        if ( !*(_DWORD *)(a2 + 44) )
          goto LABEL_17;
        *(_DWORD *)(a2 + 48) = 1;
        GetCursorPos(&Point);
        CoAllowSetForegroundWindow(*(IUnknown **)(v6 + 44), 0);
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD, tagPOINT *))(**(_DWORD **)(v6 + 44) + 12))(
               *(_DWORD *)(**(_DWORD **)(v6 + 44) + 12),
               *(_DWORD *)(v6 + 44),
               &Point);
        goto LABEL_16;
      }
    }
    CUserNotification::_Timeout((CUserNotification *)a2);
    return v5;
  }
  SetWindowLongW(*(HWND *)(a2 + 12), 0, 0);
  *(_DWORD *)(v6 + 12) = 0;
  if ( *(_DWORD *)(v6 + 52) )
    PostQuitMessage(0);
  return v5;
}
