/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x10208160
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F85E0 (-GetPreferDomain@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchTransport::GetPreferDomain(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // edi

  v3 = 0;
  *a2 = 0;
  v4 = this + 15;
  AcquireSRWLockShared(this + 15);
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&this[16].Ptr) )
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[16].Ptr, a2);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v3;
}
