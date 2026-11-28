/*
 * XREFs of ?SetErrorTracingData@CImpressionData@@QAEJPBG@Z @ 0x10211219
 * Callers:
 *     ?SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD0B0 (-SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 *     ?SetErrorTracingData@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD250 (-SetErrorTracingData@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CImpressionData::SetErrorTracingData(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[41].Ptr,
         a2,
         0xFFFFFFFF);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v4;
}
