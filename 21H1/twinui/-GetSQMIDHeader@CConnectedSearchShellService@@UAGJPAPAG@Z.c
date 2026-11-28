/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetSQMIDHeader@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x102081A8 (-GetSQMIDHeader@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetSQMIDHeader(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int SQMIDHeader; // esi
  CConnectedSearchTransport *v3; // ecx
  unsigned __int16 *v4; // eax
  unsigned __int16 *v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h]
  int v8; // [esp+14h] [ebp-4h]

  *a2 = 0;
  SQMIDHeader = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 60));
  if ( SQMIDHeader >= 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
    v3 = (CConnectedSearchTransport *)*((_DWORD *)this + 19);
    v7 = -1;
    v8 = -1;
    SQMIDHeader = CConnectedSearchTransport::GetSQMIDHeader(v3, &v6);
    if ( SQMIDHeader >= 0 )
    {
      v4 = v6;
      v6 = 0;
      v8 = 0;
      v7 = 0;
      *a2 = v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  }
  return SQMIDHeader;
}
