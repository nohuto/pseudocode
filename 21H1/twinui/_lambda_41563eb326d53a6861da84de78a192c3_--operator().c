/*
 * XREFs of _lambda_41563eb326d53a6861da84de78a192c3_::operator() @ 0x10200EF5
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41563eb326d53a6861da84de78a192c3___::Run @ 0x10202400 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_41563eb326d53a6861da84de78a192c3___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QAEJXZ @ 0x10207F82 (-ClearAllCookies@CConnectedSearchTransport@@QAEJXZ.c)
 */

void __thiscall lambda_41563eb326d53a6861da84de78a192c3_::operator()(CConnectedSearchTransport *this)
{
  int v1; // eax
  int v2; // ecx
  _DWORD v3[3]; // [esp+4h] [ebp-20h] BYREF
  _BYTE v4[16]; // [esp+10h] [ebp-14h] BYREF

  memset(v3, 0, sizeof(v3));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_UnAuthenticationStarted,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v1 = CConnectedSearchTransport::ClearAllCookies(this);
  if ( v1 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectedSearch_UnAuthenticationFailure,
        v1);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_10;
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_UnAuthenticationStopped,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v3);
}
