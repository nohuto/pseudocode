/*
 * XREFs of ?ReplaceAll@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x69B9C160
 * Callers:
 *     <none>
 * Callees:
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        int a2,
        int a3)
{
  int v3; // ecx
  HSTRING *v4; // edi
  int v5; // eax
  HRESULT v6; // ebx
  unsigned int v7; // ebx
  int v8; // ecx
  HSTRING *v9; // esi
  RTL_SRWLOCK *v10; // esi
  RTL_SRWLOCK *v11; // ecx
  RTL_SRWLOCK *v12; // ecx
  int v13; // edx
  int v14; // eax
  int v15; // edx
  RTL_SRWLOCK *v16; // ebx
  void *v17; // eax
  HSTRING *Ptr; // eax
  unsigned int v19; // esi
  unsigned int v20; // ebx
  size_t v22; // [esp-4h] [ebp-28h]
  int v23; // [esp+Ch] [ebp-18h]
  char v24; // [esp+13h] [ebp-11h] BYREF
  void *v25; // [esp+14h] [ebp-10h]
  RTL_SRWLOCK *v26; // [esp+18h] [ebp-Ch]
  HRESULT v27; // [esp+1Ch] [ebp-8h]
  unsigned int v28; // [esp+20h] [ebp-4h]

  v3 = a3;
  v26 = a1;
  v4 = 0;
  v5 = 0;
  v25 = 0;
  if ( a2 )
  {
    LODWORD(v22) = 4 * a2;
    v4 = (HSTRING *)_malloc(v22);
    if ( !v4 )
      return -2147024882;
    v3 = a3;
    v5 = a2;
    v25 = (void *)a2;
  }
  v7 = 0;
  v28 = 0;
  if ( v5 )
  {
    v8 = v3 - (_DWORD)v4;
    v9 = v4;
    v23 = v8;
    do
    {
      v6 = WindowsDuplicateString(*(HSTRING *)((char *)v9 + v8), v9);
      v27 = v6;
      if ( v6 < 0 )
        goto LABEL_17;
      ++v9;
      v8 = v23;
      v7 = v28 + 1;
      v28 = v7;
    }
    while ( v7 < (unsigned int)v25 );
  }
  v10 = v26 + 14;
  v11 = v26 + 15;
  if ( v26[14].Ptr == (PVOID)1 )
  {
    if ( !v11->Ptr )
      v11->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v26 + 15);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v24);
  v14 = *(_DWORD *)(v13 + 36);
  *(_DWORD *)(v13 + 36) = v7;
  v15 = v14;
  v16 = v26;
  v17 = v25;
  v28 = v15;
  v26[11].Ptr = 0;
  ++v16[16].Ptr;
  v16[10].Ptr = v17;
  Ptr = (HSTRING *)v16[12].Ptr;
  v16[12].Ptr = v4;
  v6 = 0;
  v27 = 0;
  v4 = Ptr;
  if ( !v10 )
    goto LABEL_18;
  if ( v10->Ptr != (PVOID)1 )
  {
    ReleaseSRWLockExclusive(v12);
    v6 = 0;
    v27 = 0;
LABEL_17:
    v15 = v28;
    goto LABEL_18;
  }
  v12->Ptr = (char *)v12->Ptr + 0x10000000;
  v27 = 0;
LABEL_18:
  if ( v4 )
  {
    v19 = 0;
    if ( v15 )
    {
      v20 = v28;
      do
      {
        WindowsDeleteString(v4[v19]);
        v4[v19++] = 0;
      }
      while ( v19 < v20 );
      v6 = v27;
    }
    _free(v4);
  }
  if ( v6 >= 0 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v6;
}
