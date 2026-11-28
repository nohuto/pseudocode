/*
 * XREFs of ?IndexOf@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x69B9B510
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJPAPAUHSTRING__@@IPAU6@PAIPAE@Z @ 0x69B9B65E (-IndexOfInternal@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Coll.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOf(
        RTL_SRWLOCK *a1,
        HSTRING a2,
        _DWORD *a3,
        _BYTE *a4)
{
  RTL_SRWLOCK *v4; // edx
  HRESULT v5; // ebx
  RTL_SRWLOCK *v6; // esi
  RTL_SRWLOCK *v7; // ecx
  HSTRING *v8; // edi
  int Ptr; // eax
  PVOID v10; // edx
  unsigned int i; // esi
  HANDLE ProcessHeap; // eax
  char *v14; // [esp+1Ch] [ebp-10h]
  HRESULT v15; // [esp+24h] [ebp-8h]
  unsigned int v16; // [esp+28h] [ebp-4h]

  v4 = a1;
  v5 = 0;
  v6 = a1 + 14;
  *a3 = 0;
  *a4 = 0;
  v7 = a1 + 15;
  v8 = 0;
  v16 = 0;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v7->Ptr >= 0 )
      ++v7->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v4 = a1;
  }
  Ptr = (int)v4[9].Ptr;
  v15 = 0;
  if ( v4[11].Ptr )
  {
    v8 = (HSTRING *)operator new[](4 * Ptr);
    if ( v8 )
    {
      v10 = 0;
      v14 = 0;
      if ( !a1[9].Ptr )
        goto LABEL_14;
      do
      {
        v5 = WindowsDuplicateString(*((HSTRING *)a1[12].Ptr + (_DWORD)v10), &v8[(_DWORD)v10]);
        if ( v5 < 0 )
          break;
        ++v16;
        v10 = v14 + 1;
        v14 = (char *)v10;
      }
      while ( v10 < a1[9].Ptr );
      v6 = a1 + 14;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  else
  {
    v5 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
           (int)v4[12].Ptr,
           Ptr,
           a2,
           (int)a3,
           (int)a4);
  }
  v15 = v5;
LABEL_14:
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v5 >= 0 )
  {
    if ( !v16 )
      goto LABEL_25;
    v5 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
           (int)v8,
           v16,
           a2,
           (int)a3,
           (int)a4);
    v15 = v5;
  }
  if ( v16 )
  {
    for ( i = 0; i < v16; ++i )
    {
      WindowsDeleteString(v8[i]);
      v8[i] = 0;
    }
    v5 = v15;
  }
LABEL_25:
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return v5;
}
