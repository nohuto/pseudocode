/*
 * XREFs of ?ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPBG@Z @ 0x102082D3
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z @ 0x10208441 (-SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CConnectedSearchTransport::CConnectedEndpoint::ResetDomain(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // edi
  RTL_SRWLOCK *v4; // ebx
  int v5; // esi

  v3 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v4 = this + 4;
  LOBYTE(this[3].Ptr) = 0;
  AcquireSRWLockExclusive(this + 4);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[17].Ptr,
         a2,
         0xFFFFFFFF);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v5;
}
