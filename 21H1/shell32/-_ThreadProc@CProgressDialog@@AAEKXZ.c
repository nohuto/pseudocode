/*
 * XREFs of ?_ThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC3AD6
 * Callers:
 *     ?s_ThreadProc@CProgressDialog@@CGKPAX@Z @ 0x69BC4C00 (-s_ThreadProc@CProgressDialog@@CGKPAX@Z.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1 (--_GLOCATIONDISPLAYINFO@@QAEPAXI@Z.c)
 *     ?Release@CProgressDialog@@UAGKXZ @ 0x69BC0020 (-Release@CProgressDialog@@UAGKXZ.c)
 *     ?_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z @ 0x69BC10DB (-_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z.c)
 */

unsigned int __thiscall CProgressDialog::_ThreadProc(CProgressDialog *this)
{
  unsigned int v2; // edi
  char *v3; // ebx
  int v4; // ecx
  LPARAM v6; // [esp+0h] [ebp-2Ch]
  LPARAM v7; // [esp+0h] [ebp-2Ch]
  LPARAM v8; // [esp+0h] [ebp-2Ch]
  _BYTE v9[12]; // [esp+Ch] [ebp-20h] BYREF
  void *lpMem[4]; // [esp+18h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_ProgressDialog_DialogThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)lpMem);
  if ( *((_DWORD *)this + 14) )
  {
    SendMessageW(*((HWND *)this + 14), 0x800Bu, 0LL, v6);
    SendMessageW(*((HWND *)this + 14), 0x800Eu, *((_QWORD *)this + 27), v7);
    if ( !*((_DWORD *)this + 31) )
    {
      v2 = 0;
      v3 = (char *)this + 152;
      do
      {
        CProgressDialog::_ChangeDlg(this, v2++, *(const unsigned __int16 **)v3, *((_DWORD *)v3 + 5));
        v3 += 4;
      }
      while ( v2 <= 4 );
      PostMessageW(*((HWND *)this + 14), 0x8004u, 0LL, v8);
    }
    SetTimer(*((HWND *)this + 14), 0x6400000001uLL, 0, (TIMERPROC)v8);
    while ( GetMessageW((LPMSG)v9, 0, 0, 0) )
    {
      if ( !IsDialogMessageW(*((HWND *)this + 14), (LPMSG)v9) )
      {
        TranslateMessage((const MSG *)v9);
        DispatchMessageW((const MSG *)v9);
      }
    }
    while ( PeekMessageW((LPMSG)v9, *((HWND *)this + 14), 0x8005u, 0x8005u, 1u) )
    {
      if ( lpMem[0] )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)lpMem[0], (unsigned int)lpMem[0]);
    }
    while ( PeekMessageW((LPMSG)v9, *((HWND *)this + 14), 0x8002u, 0x8002u, 1u) )
      operator delete(lpMem[0]);
  }
  if ( *((int *)this + 11) >= 0 )
  {
    if ( *((int *)this + 12) >= 0 )
      UnInitThread();
    UnInitializeDirectUI();
  }
  CProgressDialog::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_ProgressDialog_DialogThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)lpMem);
  return 0;
}
