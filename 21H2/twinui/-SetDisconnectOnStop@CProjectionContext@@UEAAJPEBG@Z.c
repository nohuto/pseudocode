/*
 * XREFs of ?SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z @ 0x180346830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CProjectionContext::SetDisconnectOnStop(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // edi

  v2 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&this[10],
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
