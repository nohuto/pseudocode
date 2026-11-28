/*
 * XREFs of ?ResetPreferDomain@CConnectedSearchTransport@@QAEXXZ @ 0x10208323
 * Callers:
 *     ?ResetDomain@CConnectedSearchShellService@@UAGJXZ @ 0x101FCC40 (-ResetDomain@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

void __thiscall CConnectedSearchTransport::ResetPreferDomain(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  int v3; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  v2 = this + 15;
  AcquireSRWLockExclusive(this + 15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&this[16]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_DomainRedirectFallback,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
