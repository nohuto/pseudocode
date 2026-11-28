/*
 * XREFs of _lambda_08fad82e4b6bccc95efd20595c279311_::operator() @ 0x10200DC3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08fad82e4b6bccc95efd20595c279311___::Run @ 0x102023E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08fad82e4b6bccc95efd20595c279311___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z @ 0x10202680 (-_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 */

void __thiscall lambda_08fad82e4b6bccc95efd20595c279311_::operator()(CAuthenticationManager **this)
{
  CAuthenticationManager *v2; // ecx
  int AuthContext; // eax
  int v4; // ecx
  const EVENT_DESCRIPTOR *v5; // edx
  unsigned __int16 *v6; // [esp+Ch] [ebp-20h] BYREF
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+14h] [ebp-18h]
  _BYTE v9[16]; // [esp+18h] [ebp-14h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationStarted,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v2 = *this;
  v7 = -1;
  v8 = -1;
  AuthContext = CAuthenticationManager::_GetAuthContext(v2, &v6);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v5 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  AuthContext = CConnectedSearchTransport::_HttpRequest(*((_DWORD *)*this + 3), 3, L"GET", v6, 0, 0, 0, 0);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v5 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q_EventWriteTransfer((int)&MICROSOFT_TWINUI_PUBLISHER_Context, v5, AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    goto LABEL_14;
  McGenEventWrite_EventWriteTransfer(
    (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
    (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationSuccess,
    v4,
    1u,
    (PEVENT_DATA_DESCRIPTOR)v9);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationStopped,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
}
