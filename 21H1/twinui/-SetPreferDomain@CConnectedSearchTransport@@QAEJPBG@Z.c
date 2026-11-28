/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z @ 0x10208441
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC850 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     ?ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPBG@Z @ 0x102082D3 (-ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPBG@Z.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AAEJPBG@Z @ 0x1020859C (-_CheckPreferDomain@CConnectedSearchTransport@@AAEJPBG@Z.c)
 */

int __thiscall CConnectedSearchTransport::SetPreferDomain(CConnectedSearchTransport *this, unsigned __int16 *a2)
{
  int v3; // edi
  int v4; // eax
  int v5; // ecx
  RTL_SRWLOCK *v6; // esi
  int v7; // ebx

  v3 = 0;
  if ( CConnectedSearchTransport::_CheckPreferDomain(this, a2) >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 15);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_DWORD *)this + 16,
           a2,
           0xFFFFFFFF);
    v3 = v4;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zq_EventWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)&ConnectedSearch_DomainUpdated,
        *((const unsigned __int16 **)this + 16),
        v4);
    if ( this != (CConnectedSearchTransport *)-60 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
    v6 = (RTL_SRWLOCK *)&unk_104390BC;
    v7 = 8;
    do
    {
      CConnectedSearchTransport::CConnectedEndpoint::ResetDomain(v6, a2);
      v6 += 25;
      --v7;
    }
    while ( v7 );
  }
  return v3;
}
