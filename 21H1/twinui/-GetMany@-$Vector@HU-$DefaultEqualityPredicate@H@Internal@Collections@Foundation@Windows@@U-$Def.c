/*
 * XREFs of ?GetMany@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIIPAHPAI@Z @ 0x1026F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int v6; // edi
  RTL_SRWLOCK *v7; // edx
  RTL_SRWLOCK *v8; // esi
  RTL_SRWLOCK *v9; // ecx
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // edi
  unsigned int i; // ecx
  size_t v17; // [esp-4h] [ebp-24h]
  void *v18; // [esp+8h] [ebp-18h]
  int v19; // [esp+10h] [ebp-10h]
  unsigned int Ptr; // [esp+14h] [ebp-Ch]
  unsigned int v21; // [esp+18h] [ebp-8h]
  unsigned int v22; // [esp+1Ch] [ebp-4h]

  v5 = a3;
  v6 = 0;
  v21 = 0;
  v22 = 0;
  Ptr = 0;
  if ( a3 )
  {
    LODWORD(v17) = 4 * a3;
    memset(a4, 0, v17);
  }
  v7 = a1;
  v18 = 0;
  v8 = a1 + 14;
  *a5 = 0;
  v9 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v9->Ptr >= 0 )
      ++v9->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v7 = a1;
  }
  if ( v7[11].Ptr )
  {
    v18 = operator new[](a3);
    if ( !v18 )
    {
      v6 = -2147024882;
LABEL_13:
      RoOriginateError(v6, 0);
      goto LABEL_26;
    }
    v7 = a1;
  }
  Ptr = (unsigned int)v7[9].Ptr;
  if ( a2 > Ptr )
  {
    v6 = -2147483637;
    goto LABEL_13;
  }
  if ( v7[11].Ptr )
  {
    if ( a3 )
    {
      v10 = 0;
      v11 = 4 * a2;
      do
      {
        if ( a2 + v10 >= Ptr )
          break;
        v12 = *(_DWORD *)((char *)v7[12].Ptr + v11);
        v11 += 4;
        *((_DWORD *)a4 + v22) = v12;
        v5 = a3;
        v10 = v22 + 1;
        v22 = v10;
      }
      while ( v10 < a3 );
      v8 = a1 + 14;
    }
    v6 = 0;
  }
  else if ( a3 )
  {
    v13 = 0;
    v19 = 4 * a2;
    do
    {
      v6 = 0;
      if ( v13 + a2 >= Ptr )
        break;
      v14 = v19;
      v19 += 4;
      *((_DWORD *)a4 + v13) = *(_DWORD *)((char *)v7[12].Ptr + v14);
      v6 = 0;
      ++v13;
    }
    while ( v13 < a3 );
    v8 = a1 + 14;
    v21 = v13;
  }
LABEL_26:
  if ( v8 )
  {
    if ( v8->Ptr == (PVOID)1 )
      --v8[1].Ptr;
    else
      ReleaseSRWLockShared(v8 + 1);
  }
  if ( v6 >= 0 )
  {
    if ( v22 )
    {
      for ( i = 0; i < v5; ++i )
      {
        if ( i + a2 >= Ptr )
          break;
        v6 = 0;
        ++v21;
      }
    }
    *a5 = v21;
  }
  operator delete[](v18);
  return v6;
}
