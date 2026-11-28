/*
 * XREFs of ??1CConnectedEndpoint@CConnectedSearchTransport@@QAE@XZ @ 0x100A0168
 * Callers:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QAE@XZ @ 0x100A0160 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QAE@XZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

void __thiscall CConnectedSearchTransport::CConnectedEndpoint::~CConnectedEndpoint(HINTERNET *this)
{
  if ( this[5] )
  {
    InternetCloseHandle(this[5]);
    this[5] = 0;
  }
  if ( this[1] )
  {
    InternetCloseHandle(this[1]);
    this[1] = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 7);
}
