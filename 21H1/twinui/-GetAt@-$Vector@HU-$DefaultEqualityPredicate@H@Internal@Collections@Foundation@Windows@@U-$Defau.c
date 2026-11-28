/*
 * XREFs of ?GetAt@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIPAH@Z @ 0x1026DBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::GetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        _DWORD *a3)
{
  _DWORD *v3; // edx
  RTL_SRWLOCK *v4; // ebx
  int v5; // edi

  v3 = a3;
  *a3 = 0;
  v4 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr >= 0 )
      ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v3 = a3;
  }
  if ( a2 < a1[9].Ptr )
  {
    v5 = 0;
    *v3 = *((_DWORD *)a1[12].Ptr + (_DWORD)a2);
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      --v4->Ptr;
    else
      ReleaseSRWLockShared(v4);
  }
  if ( v5 >= 0 )
    return 0;
  return v5;
}
