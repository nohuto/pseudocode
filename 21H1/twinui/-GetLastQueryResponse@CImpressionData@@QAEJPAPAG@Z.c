/*
 * XREFs of ?GetLastQueryResponse@CImpressionData@@QAEJPAPAG@Z @ 0x10210CF9
 * Callers:
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ @ 0x101F9ED0 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CImpressionData::GetLastQueryResponse(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v3; // ebx
  int v4; // esi

  *a2 = 0;
  v3 = this + 3;
  AcquireSRWLockShared(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[51].Ptr, a2);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
