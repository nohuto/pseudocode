/*
 * XREFs of ?SetDisconnectOnStop@CProjectionContext@@UAGJPBG@Z @ 0x103412A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __stdcall CProjectionContext::SetDisconnectOnStop(CProjectionContext *this, unsigned __int16 *a2)
{
  int v2; // edi

  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 11,
         a2,
         0xFFFFFFFF);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
  return v2;
}
