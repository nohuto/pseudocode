/*
 * XREFs of ?GetMany@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUHSTRING__@@PAI@Z @ 0x69B9B080
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  unsigned int v5; // edx
  unsigned int v6; // ebx
  unsigned int *v7; // eax
  RTL_SRWLOCK *v8; // esi
  RTL_SRWLOCK *v9; // ecx
  RTL_SRWLOCK *v10; // ecx
  HRESULT v11; // edi
  HSTRING *v12; // edx
  unsigned int i; // ecx
  unsigned int v14; // esi
  HANDLE ProcessHeap; // eax
  void *lpMem; // [esp+10h] [ebp-2Ch]
  unsigned int Ptr; // [esp+20h] [ebp-1Ch]
  unsigned int v19; // [esp+24h] [ebp-18h]
  char *v20; // [esp+2Ch] [ebp-10h]
  char *v21; // [esp+2Ch] [ebp-10h]
  HRESULT v22; // [esp+34h] [ebp-8h]
  int v23; // [esp+38h] [ebp-4h]
  int v24; // [esp+38h] [ebp-4h]

  v5 = a3;
  v6 = 0;
  v19 = 0;
  Ptr = 0;
  v7 = a5;
  if ( a3 )
  {
    memset(a4, 0, 4 * a3);
    v7 = a5;
  }
  *v7 = 0;
  v8 = a1 + 14;
  lpMem = 0;
  v9 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v9->Ptr >= 0 )
      ++v9->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v5 = a3;
  }
  v10 = a1;
  v11 = 0;
  v22 = 0;
  if ( a1[11].Ptr )
  {
    lpMem = operator new[](v5);
    if ( !lpMem )
    {
      v11 = -2147024882;
LABEL_13:
      v22 = v11;
      RoOriginateError(v11, 0);
      goto LABEL_26;
    }
    v10 = a1;
  }
  Ptr = (unsigned int)v10[9].Ptr;
  if ( a2 > Ptr )
  {
    v11 = -2147483637;
    goto LABEL_13;
  }
  if ( a3 )
  {
    v12 = (HSTRING *)a4;
    if ( v10[11].Ptr )
    {
      v20 = a4;
      v23 = 4 * a2;
      do
      {
        v8 = v10 + 14;
        if ( v19 + a2 >= Ptr )
          break;
        v11 = WindowsDuplicateString(*(HSTRING *)((char *)v10[12].Ptr + v23), v12);
        v22 = v11;
        if ( v11 < 0 )
          break;
        v23 += 4;
        v12 = (HSTRING *)(v20 + 4);
        v10 = a1;
        ++v19;
        v20 += 4;
      }
      while ( v19 < a3 );
    }
    else
    {
      v21 = a4;
      v24 = 4 * a2;
      do
      {
        if ( v6 + a2 >= Ptr )
          break;
        v11 = WindowsDuplicateString(*(HSTRING *)((char *)v10[12].Ptr + v24), v12);
        if ( v11 < 0 )
          break;
        ++v6;
        v24 += 4;
        v12 = (HSTRING *)(v21 + 4);
        v10 = a1;
        v21 += 4;
      }
      while ( v6 < a3 );
      v8 = a1 + 14;
      v22 = v11;
    }
  }
LABEL_26:
  if ( v8 )
  {
    if ( v8->Ptr == (PVOID)1 )
      --v8[1].Ptr;
    else
      ReleaseSRWLockShared(v8 + 1);
  }
  if ( v11 < 0 )
  {
    v14 = 0;
    if ( v6 )
    {
      do
      {
        WindowsDeleteString(*(HSTRING *)&a4[4 * v14]);
        *(_DWORD *)&a4[4 * v14++] = 0;
      }
      while ( v14 < v6 );
      v11 = v22;
    }
  }
  else
  {
    if ( v19 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= Ptr )
          break;
        v11 = 0;
        ++v6;
      }
    }
    *a5 = v6;
  }
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return v11;
}
