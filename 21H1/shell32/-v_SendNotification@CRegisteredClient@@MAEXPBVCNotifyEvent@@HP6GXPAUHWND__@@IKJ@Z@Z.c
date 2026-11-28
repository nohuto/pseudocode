/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993BDE0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x6993CA31 (-SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?PendingCallbacks@CChangeNotify@@QAEXPAUHWND__@@H@Z @ 0x69AB3B97 (-PendingCallbacks@CChangeNotify@@QAEXPAUHWND__@@H@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

void __thiscall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (__stdcall *a4)(HWND, unsigned int, unsigned int, int))
{
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  int v7; // ecx
  UINT v8; // eax
  WPARAM v9; // [esp-10h] [ebp-44h]
  int v10; // [esp-4h] [ebp-38h]
  int v11; // [esp-4h] [ebp-38h]
  unsigned int v12; // [esp+0h] [ebp-34h]
  void (__cdecl *v13)(HWND, UINT, ULONG_PTR, LRESULT); // [esp+0h] [ebp-34h]
  ULONG_PTR v14; // [esp+4h] [ebp-30h]
  int v15; // [esp+Ch] [ebp-28h]
  DWORD dwProcessId; // [esp+10h] [ebp-24h]
  int v17; // [esp+14h] [ebp-20h]
  _BYTE v18[16]; // [esp+20h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(*(_DWORD *)a2, *((_DWORD *)this + 12));
  v15 = *((_DWORD *)this + 12);
  dwProcessId = *((_DWORD *)this + 14);
  v17 = *((_DWORD *)this + 7);
  v5 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = v10;
  if ( v5 )
  {
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    v5[3] = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v6[3] = v17;
    v6[1] = dwProcessId;
    v6[2] = v15;
    *v6 = SHChangeNotification_Create(
            0,
            *((void **)a2 + 1),
            *((void **)a2 + 2),
            dwProcessId,
            *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 3),
            v12,
            v14);
    if ( *(_DWORD *)a2 == 0x4000000 && !*((_DWORD *)a2 + 1) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( !*v6 )
    {
      operator delete(v6, (const struct std::nothrow_t *)0x10);
      v7 = v11;
      v6 = 0;
    }
    if ( v6 )
    {
      if ( a3 )
        CChangeNotify::PendingCallbacks(*((CChangeNotify **)this + 7), *((HWND *)this + 3), 1);
      ++*((_DWORD *)this + 17);
      v8 = *((_DWORD *)this + 16);
      if ( !v8 )
        v8 = 1040;
      HIDWORD(v9) = *((_DWORD *)this + 14);
      LODWORD(v9) = *v6;
      if ( !SendMessageCallbackW(*((HWND *)this + 3), v8, v9, __SPAIR64__((unsigned int)v6, (unsigned int)a4), v13, v14) )
      {
        ((void (__thiscall *)(void (__stdcall *)(HWND, unsigned int, unsigned int, int), _DWORD, _DWORD, _DWORD *, _DWORD))a4)(
          a4,
          *((_DWORD *)this + 3),
          0,
          v6,
          0);
        if ( !IsWindow(*((HWND *)this + 3)) )
          *((_DWORD *)this + 6) = 1;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
}
