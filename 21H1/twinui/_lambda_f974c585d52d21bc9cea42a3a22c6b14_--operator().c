/*
 * XREFs of _lambda_f974c585d52d21bc9cea42a3a22c6b14_::operator() @ 0x101F6B8E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f974c585d52d21bc9cea42a3a22c6b14___::Run @ 0x101FD050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f974c585d52d21bc9cea42a3a22c6b14___--Run.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z @ 0x101FDD5B (-_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z.c)
 *     _McTemplateU0qzqzz_EventWriteTransfer@28 @ 0x101FF388 (_McTemplateU0qzqzz_EventWriteTransfer@28.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 */

char __thiscall lambda_f974c585d52d21bc9cea42a3a22c6b14_::operator()(int this)
{
  char result; // al
  int v3; // ecx
  const WCHAR *v4; // ecx
  const WCHAR *v5; // edx
  const WCHAR *v6; // edi
  const WCHAR *v7; // ecx
  _BYTE v8[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateErrorEventBGEnter,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  result = CConnectedSearchShellService::_CanLogErrorForImpression(
             *(CConnectedSearchShellService **)this,
             *(LPCWCH *)(this + 4));
  if ( result )
  {
    v4 = *(const WCHAR **)(this + 64);
    if ( !v4 )
      v4 = &pszDefault;
    v5 = *(const WCHAR **)(this + 48);
    if ( !v5 )
      v5 = &pszDefault;
    v6 = *(const WCHAR **)(this + 4);
    if ( !v6 )
      v6 = &pszDefault;
    result = CUploadQueueManager::EnqueueErrorEvent(
               *(_DWORD *)(*(_DWORD *)this + 300),
               v6,
               *(_DWORD *)(this + 24),
               *(_DWORD *)(this + 28),
               *(_DWORD *)(this + 80),
               *(_DWORD *)(this + 32),
               v5,
               v4,
               4,
               0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v7 = *(const WCHAR **)(this + 48);
      if ( !v7 )
        v7 = &pszDefault;
      result = McTemplateU0qzqzz_EventWriteTransfer(
                 result,
                 *(_DWORD *)(this + 4),
                 *(_DWORD *)(this + 80),
                 *(_DWORD *)(this + 32),
                 v7);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateErrorEventBGExit,
             v3,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v8);
  return result;
}
