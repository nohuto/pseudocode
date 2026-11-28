/*
 * XREFs of ?IndexOf@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJHPAIPAE@Z @ 0x10270820
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJPAHIHPAIPAE@Z @ 0x10270B48 (-IndexOfInternal@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOf(
        RTL_SRWLOCK *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v4; // edx
  int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  RTL_SRWLOCK *v7; // ecx
  int v8; // edi
  PVOID Ptr; // eax
  void *v10; // edx
  _DWORD *v12; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = 0;
  v6 = a1 + 14;
  *a3 = 0;
  *a4 = 0;
  v12 = 0;
  v7 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v7->Ptr >= 0 )
      ++v7->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v4 = a3;
  }
  v8 = 0;
  Ptr = a1[9].Ptr;
  if ( a1[11].Ptr )
  {
    v12 = operator new[](4 * (_DWORD)Ptr);
    if ( v12 )
    {
      v10 = 0;
      if ( a1[9].Ptr )
      {
        do
        {
          ++v5;
          v12[(_DWORD)v10] = *((_DWORD *)a1[12].Ptr + (_DWORD)v10);
          v10 = (char *)v10 + 1;
        }
        while ( v10 < a1[9].Ptr );
        v6 = a1 + 14;
      }
    }
    else
    {
      v8 = -2147024882;
    }
  }
  else
  {
    v8 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOfInternal(
           a1[12].Ptr,
           Ptr,
           a2,
           v4,
           a4);
  }
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v8 >= 0 && v5 )
    v8 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOfInternal(
           v12,
           v5,
           a2,
           a3,
           a4);
  operator delete[](v12);
  return v8;
}
