/*
 * XREFs of ?GetMany@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUHSTRING__@@PAI@Z @ 0x103B1180
 * Callers:
 *     ?GetMany@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJIIPAPAUHSTRING__@@PAI@Z @ 0x103B1160 (-GetMany@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *newString,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  RTL_SRWLOCK *v7; // ecx
  RTL_SRWLOCK *v8; // ecx
  HRESULT v9; // edi
  unsigned int v10; // eax
  HSTRING *v11; // edx
  HSTRING *v12; // esi
  int v13; // edx
  unsigned int i; // ecx
  unsigned int v15; // esi
  void *v17; // [esp+Ch] [ebp-18h]
  HSTRING *v18; // [esp+10h] [ebp-14h]
  int v19; // [esp+10h] [ebp-14h]
  int v20; // [esp+14h] [ebp-10h]
  unsigned int Ptr; // [esp+18h] [ebp-Ch]
  unsigned int v22; // [esp+1Ch] [ebp-8h]
  HRESULT v23; // [esp+20h] [ebp-4h]

  v5 = 0;
  v22 = 0;
  Ptr = 0;
  if ( a3 )
    memset(newString, 0, 4 * a3);
  v6 = a1 + 14;
  v17 = 0;
  *a5 = 0;
  v7 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v7->Ptr >= 0 )
      ++v7->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
  }
  v8 = a1;
  v9 = 0;
  v23 = 0;
  if ( a1[11].Ptr )
  {
    v17 = operator new[](a3);
    if ( !v17 )
    {
      v9 = -2147024882;
LABEL_13:
      v23 = v9;
      RoOriginateError(v9, 0);
      goto LABEL_26;
    }
    v8 = a1;
  }
  v10 = a2;
  Ptr = (unsigned int)v8[9].Ptr;
  if ( a2 > Ptr )
  {
    v9 = -2147483637;
    goto LABEL_13;
  }
  if ( a3 )
  {
    if ( v8[11].Ptr )
    {
      v11 = newString;
      v18 = newString;
      v20 = 4 * a2;
      do
      {
        v6 = v8 + 14;
        if ( v22 + a2 >= Ptr )
          break;
        v9 = WindowsDuplicateString(*(HSTRING *)((char *)v8[12].Ptr + v20), v11);
        v23 = v9;
        if ( v9 < 0 )
          break;
        v20 += 4;
        v11 = v18 + 1;
        v8 = a1;
        ++v22;
        ++v18;
      }
      while ( v22 < a3 );
    }
    else
    {
      v12 = newString;
      v13 = 4 * a2;
      v19 = 4 * a2;
      do
      {
        if ( v5 + v10 >= Ptr )
          break;
        v9 = WindowsDuplicateString(*(HSTRING *)((char *)v8[12].Ptr + v13), v12);
        if ( v9 < 0 )
          break;
        ++v5;
        v8 = a1;
        v13 = v19 + 4;
        v10 = a2;
        ++v12;
        v19 += 4;
      }
      while ( v5 < a3 );
      v6 = a1 + 14;
      v23 = v9;
    }
  }
LABEL_26:
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v9 < 0 )
  {
    v15 = 0;
    if ( v5 )
    {
      do
      {
        WindowsDeleteString(newString[v15]);
        newString[v15++] = 0;
      }
      while ( v15 < v5 );
      v9 = v23;
    }
  }
  else
  {
    if ( v22 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= Ptr )
          break;
        v9 = 0;
        ++v5;
      }
    }
    *a5 = v5;
  }
  operator delete(v17);
  return v9;
}
