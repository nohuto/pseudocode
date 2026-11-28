/*
 * XREFs of ?SetScope@CImpressionData@@QAEJPBG@Z @ 0x102115D8
 * Callers:
 *     ?SetScope@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD510 (-SetScope@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CImpressionData::SetScope(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[54].Ptr,
         a2,
         0xFFFFFFFF);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v4;
}
