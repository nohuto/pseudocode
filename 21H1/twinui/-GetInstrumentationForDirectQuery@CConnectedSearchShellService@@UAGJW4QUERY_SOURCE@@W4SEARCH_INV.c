/*
 * XREFs of ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x101F8440
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     _McTemplateU0qzqqz_EventWriteTransfer@28 @ 0x101FF0D7 (_McTemplateU0qzqqz_EventWriteTransfer@28.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x1020D5EA (-SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PA.c)
 */

int __thiscall CConnectedSearchShellService::GetInstrumentationForDirectQuery(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _DWORD *a9)
{
  int v9; // esi
  int v10; // eax
  bool v12; // [esp+17h] [ebp-15h] BYREF
  _BYTE v13[16]; // [esp+18h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDirectQueryEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *a9 = 0;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a2 - 52), &v12);
  if ( v9 >= 0 && !v12 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a2 + 132));
    *(_BYTE *)(a2 + 208) = 1;
    if ( a2 != -132 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a2 + 132));
    v10 = QueryStringSerializer::SerializeDirectQuery(a3, a4, a5, a6, a7, a8, a9);
    v9 = v10;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzqqz_EventWriteTransfer(v10, a5, a6, a7, *a9);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDirectQueryExit,
      v9);
  return v9;
}
