/*
 * XREFs of ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z @ 0x1020803D
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 */

int __thiscall CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
        RTL_SRWLOCK *this,
        void **a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  int v5; // ebx

  *a2 = 0;
  *a4 = 0;
  *a3 = 0;
  v5 = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)this);
  if ( v5 >= 0 )
  {
    AcquireSRWLockShared(this + 4);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[10].Ptr, a4);
    if ( v5 >= 0 )
    {
      *a2 = this[5].Ptr;
      *a3 = (unsigned int)this[6].Ptr;
    }
    if ( this != (RTL_SRWLOCK *)-16 )
      ReleaseSRWLockShared(this + 4);
  }
  return v5;
}
