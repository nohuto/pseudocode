/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ @ 0x10208383
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnectedSearchTransport@@@Z @ 0x101F2E9D (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnecte.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208AE6 (-_GetSQMMachineID@CConnectedSearchTransport@@AAEJPAPAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208B91 (-_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  int result; // eax
  CConnectedSearchTransport *v3; // ecx
  CConnectedSearchTransport *v4; // ecx

  if ( (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"DomainFilter") & 0x80000000) == 0
    || (result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (_DWORD *)this + 6,
                   L".windowssearch.com",
                   0xFFFFFFFF),
        result >= 0) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 36);
    *((_DWORD *)this + 10) = -1;
    *((_DWORD *)this + 11) = -1;
    result = CConnectedSearchTransport::_GetSQMUserID(v3, (unsigned __int16 **)this + 9);
    if ( result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 48);
      *((_DWORD *)this + 13) = -1;
      *((_DWORD *)this + 14) = -1;
      return CConnectedSearchTransport::_GetSQMMachineID(v4, (unsigned __int16 **)this + 12);
    }
  }
  return result;
}
