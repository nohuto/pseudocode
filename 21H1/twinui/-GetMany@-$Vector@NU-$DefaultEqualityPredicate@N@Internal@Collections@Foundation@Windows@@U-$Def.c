/*
 * XREFs of ?GetMany@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIIPANPAI@Z @ 0x1026F360
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  int v5; // edi
  RTL_SRWLOCK *v6; // edx
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  int v9; // ecx
  double v10; // st7
  unsigned int v11; // ecx
  int v12; // edi
  double v13; // st7
  unsigned int i; // ecx
  size_t v16; // [esp-4h] [ebp-24h]
  void *v17; // [esp+8h] [ebp-18h]
  int v18; // [esp+10h] [ebp-10h]
  int v19; // [esp+14h] [ebp-Ch]
  unsigned int Ptr; // [esp+18h] [ebp-8h]
  unsigned int v21; // [esp+1Ch] [ebp-4h]

  v5 = 0;
  v21 = 0;
  v18 = 0;
  Ptr = 0;
  if ( a3 )
  {
    LODWORD(v16) = 8 * a3;
    memset(a4, 0, v16);
  }
  v6 = a1;
  v17 = 0;
  v7 = a1 + 14;
  *a5 = 0;
  v8 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v6 = a1;
  }
  if ( v6[11].Ptr )
  {
    v17 = operator new[](a3);
    if ( !v17 )
    {
      v5 = -2147024882;
LABEL_13:
      RoOriginateError(v5, 0);
      goto LABEL_26;
    }
    v6 = a1;
  }
  Ptr = (unsigned int)v6[9].Ptr;
  if ( a2 > Ptr )
  {
    v5 = -2147483637;
    goto LABEL_13;
  }
  if ( v6[11].Ptr )
  {
    if ( a3 )
    {
      v9 = 8 * a2;
      do
      {
        if ( v5 + a2 >= Ptr )
          break;
        v10 = *(double *)((char *)v6[12].Ptr + v9);
        v9 += 8;
        *((double *)a4 + v5++) = v10;
      }
      while ( v5 < a3 );
      v7 = a1 + 14;
      v18 = v5;
    }
    v5 = 0;
  }
  else if ( a3 )
  {
    v11 = 0;
    v19 = 8 * a2;
    do
    {
      v5 = 0;
      if ( v11 + a2 >= Ptr )
        break;
      v12 = v19;
      v19 += 8;
      v13 = *(double *)((char *)v6[12].Ptr + v12);
      v5 = 0;
      *((double *)a4 + v11++) = v13;
    }
    while ( v11 < a3 );
    v7 = a1 + 14;
    v21 = v11;
  }
LABEL_26:
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
  }
  if ( v5 >= 0 )
  {
    if ( v18 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= Ptr )
          break;
        v5 = 0;
        ++v21;
      }
    }
    *a5 = v21;
  }
  operator delete[](v17);
  return v5;
}
