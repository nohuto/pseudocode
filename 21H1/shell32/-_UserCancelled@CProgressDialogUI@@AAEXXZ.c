/*
 * XREFs of ?_UserCancelled@CProgressDialogUI@@AAEXXZ @ 0x69BC494C
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z @ 0x69BBFD40 (-OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetLineHelper@CProgressDialogUI@@AAEJKPBGH@Z @ 0x69BC3077 (-_SetLineHelper@CProgressDialogUI@@AAEJKPBGH@Z.c)
 */

void __thiscall CProgressDialogUI::_UserCancelled(CProgressDialogUI *this)
{
  _DWORD *v2; // eax
  HWND v3; // eax
  const unsigned __int16 **v4; // esi
  int v5; // eax
  HANDLE v6; // eax
  void *v7; // esi
  LPARAM v8; // [esp+0h] [ebp-22Ch]
  HLOCAL hMem; // [esp+Ch] [ebp-220h] BYREF
  _BYTE v10[16]; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR Buffer[260]; // [esp+20h] [ebp-20Ch] BYREF

  if ( (byte_69D46941 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v2 = (_DWORD *)*((_DWORD *)this + 41);
  if ( v2[18] )
  {
LABEL_8:
    if ( v2[31] )
    {
      v2[20] = 1;
      v2 = (_DWORD *)*((_DWORD *)this + 41);
    }
    goto LABEL_10;
  }
  if ( v2[31] )
  {
    if ( !v2[25] )
    {
      v2[18] = 1;
      if ( TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             1,
             (int)this,
             ResourceStringAllocCopyExLocalAlloc,
             (int)this,
             &hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 50), (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
LABEL_10:
  v2[18] = 1;
  *(_DWORD *)(*((_DWORD *)this + 41) + 84) = 1;
  PostMessageW(*(HWND *)(*((_DWORD *)this + 41) + 56), 0x8007u, 0LL, v8);
  v3 = (HWND)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 50) + 180))(*((_DWORD *)this + 50));
  EnableWindow(v3, 0);
  v4 = (const unsigned __int16 **)((char *)this + 436);
  if ( !*((_DWORD *)this + 109) )
  {
    LoadStringW(g_hinst, 0x8094u, Buffer, 260);
    Str_SetPtrW((LPWSTR *)this + 109, Buffer);
  }
  CProgressDialogUI::_SetLineHelper(this, 0, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 1u, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 2u, *v4, 0);
  SetWindowTextW(*((HWND *)this + 44), *v4);
LABEL_13:
  v5 = *((_DWORD *)this + 41);
  if ( *(_DWORD *)(v5 + 112) )
  {
    if ( *(_DWORD *)(v5 + 108) != -1 )
    {
      PostThreadMessageW(*(_DWORD *)(v5 + 108), *(_DWORD *)(v5 + 112), 0LL, v8);
      v6 = OpenThread(1u, 0, *(_DWORD *)(*((_DWORD *)this + 41) + 108));
      v7 = v6;
      if ( v6 )
      {
        if ( !SHCreateThread(CProgressDialogUI::s_CancelSyncIoThread, v6, 8u, 0) )
          CloseHandle(v7);
      }
    }
  }
}
