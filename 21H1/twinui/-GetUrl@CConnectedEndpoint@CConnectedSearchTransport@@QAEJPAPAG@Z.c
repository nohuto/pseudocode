/*
 * XREFs of ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x1020820B
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QAEJPAVCConnectedSearchTransport@@I_NPBGPAUIConnectedSearchLogger@@@Z @ 0x10205924 (-RuntimeClassInitialize@CTemplateDownloadTask@@QAEJPAVCConnectedSearchTransport@@I_NPBGPAUIConne.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z @ 0x102080A4 (-GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 */

int __thiscall CConnectedSearchTransport::CConnectedEndpoint::GetUrl(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int v3; // esi

  *a2 = 0;
  v3 = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)this);
  if ( v3 >= 0 )
  {
    AcquireSRWLockShared(this + 4);
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[7].Ptr, a2);
    if ( this != (RTL_SRWLOCK *)-16 )
      ReleaseSRWLockShared(this + 4);
  }
  return v3;
}
