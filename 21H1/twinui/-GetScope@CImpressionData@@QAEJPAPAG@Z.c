/*
 * XREFs of ?GetScope@CImpressionData@@QAEJPAPAG@Z @ 0x102110DF
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CImpressionData::GetScope(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v3; // ebx
  int v4; // esi

  *a2 = 0;
  v3 = this + 3;
  AcquireSRWLockShared(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[54].Ptr, a2);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
