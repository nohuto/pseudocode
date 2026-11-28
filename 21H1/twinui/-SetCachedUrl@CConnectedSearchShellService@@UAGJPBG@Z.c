/*
 * XREFs of ?SetCachedUrl@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __stdcall CConnectedSearchShellService::SetCachedUrl(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  int v2; // ebx
  RTL_SRWLOCK *v3; // ecx

  v2 = 0;
  AcquireSRWLockExclusive(this + 95);
  v3 = this + 98;
  if ( a2 )
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v3,
           a2,
           0xFFFFFFFF);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v3);
  if ( this != (RTL_SRWLOCK *)-380 )
    ReleaseSRWLockExclusive(this + 95);
  return v2;
}
