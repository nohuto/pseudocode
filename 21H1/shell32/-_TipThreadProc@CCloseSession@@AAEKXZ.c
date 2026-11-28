/*
 * XREFs of ?_TipThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C441
 * Callers:
 *     ?s_TipThreadProc@CCloseSession@@CGKPAX@Z @ 0x69C1C6B0 (-s_TipThreadProc@CCloseSession@@CGKPAX@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C356 (-_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C553 (-_UpdateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z.c)
 */

unsigned int __thiscall CCloseSession::_TipThreadProc(HANDLE *this)
{
  HWND v2; // eax
  HWND v3; // edi
  int v4; // ecx
  size_t v6; // [esp-4h] [ebp-3ECh]
  struct _NOTIFYICONDATAW Data; // [esp+Ch] [ebp-3DCh] BYREF
  _DWORD v8[3]; // [esp+3C8h] [ebp-20h] BYREF
  _BYTE v9[16]; // [esp+3D4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_CloseSession_TipThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v2 = (HWND)SHCreateWorkerWindowW(CCloseSession::s_WndProc, -3, 0, 0, 0, this);
  v3 = v2;
  if ( v2 )
  {
    if ( CCloseSession::_CreateNotifyIcon((HICON *)this, v2) )
    {
      SetEvent(this[3]);
      while ( GetMessageW((LPMSG)v8, 0, 0, 0) )
      {
        if ( v8[1] == 1124 )
        {
          if ( !CCloseSession::_UpdateNotifyIcon((CCloseSession *)this, v3) )
            break;
        }
        else
        {
          TranslateMessage((const MSG *)v8);
          DispatchMessageW((const MSG *)v8);
        }
      }
      LODWORD(v6) = 948;
      memset(&Data.uID, 0, v6);
      Data.cbSize = 956;
      Data.hWnd = v3;
      Shell_NotifyIconW(2u, &Data);
    }
    DestroyWindow(v3);
  }
  SetEvent(this[3]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_CloseSession_TipThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0;
}
