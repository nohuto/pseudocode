/*
 * XREFs of ?GetCachedUrl@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8090
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetCachedUrl(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int v2; // edi

  v2 = 0;
  *a2 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 95);
  if ( *((_DWORD *)this + 98) )
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (_DWORD *)this + 98,
           a2);
  if ( this != (CConnectedSearchShellService *)-380 )
    ReleaseSRWLockShared((PSRWLOCK)this + 95);
  return v2;
}
