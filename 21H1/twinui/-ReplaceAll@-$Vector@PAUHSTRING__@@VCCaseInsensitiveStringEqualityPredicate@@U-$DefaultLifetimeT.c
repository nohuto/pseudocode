/*
 * XREFs of ?ReplaceAll@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x102738F0
 * Callers:
 *     ?ReplaceAll@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJIPAPAUHSTRING__@@@Z @ 0x103B29B0 (-ReplaceAll@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Defau.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        void *a2,
        int a3)
{
  void *v3; // eax
  HSTRING *v4; // edi
  HRESULT v5; // ebx
  unsigned int v6; // ebx
  HSTRING *v7; // esi
  int v8; // eax
  RTL_SRWLOCK *v9; // ecx
  RTL_SRWLOCK *v10; // ecx
  int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // edx
  HSTRING *Ptr; // eax
  unsigned int v15; // esi
  size_t v17; // [esp-4h] [ebp-20h]
  RTL_SRWLOCK *v18; // [esp-4h] [ebp-20h]
  void *v19; // [esp+Ch] [ebp-10h]
  HRESULT v20; // [esp+10h] [ebp-Ch]
  unsigned int v21; // [esp+14h] [ebp-8h]
  char v22; // [esp+1Bh] [ebp-1h] BYREF
  int v23; // [esp+2Ch] [ebp+10h]

  v3 = 0;
  v4 = 0;
  v19 = 0;
  if ( a2 )
  {
    LODWORD(v17) = 4 * (_DWORD)a2;
    v4 = (HSTRING *)_malloc(v17);
    if ( !v4 )
      return -2147024882;
    v3 = a2;
    v19 = a2;
  }
  v6 = 0;
  v21 = 0;
  if ( v3 )
  {
    v7 = v4;
    v8 = a3 - (_DWORD)v4;
    v23 = a3 - (_DWORD)v4;
    do
    {
      v5 = WindowsDuplicateString(*(HSTRING *)((char *)v7 + v8), v7);
      v20 = v5;
      if ( v5 < 0 )
        goto LABEL_17;
      ++v7;
      v8 = v23;
      v6 = v21 + 1;
      v21 = v6;
    }
    while ( v6 < (unsigned int)v19 );
  }
  v10 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( !v10->Ptr )
      v10->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v22);
  v12 = *(_DWORD *)(v11 + 36);
  *(_DWORD *)(v11 + 36) = v6;
  v13 = v12;
  v21 = v12;
  a1[11].Ptr = 0;
  ++a1[16].Ptr;
  a1[10].Ptr = v19;
  Ptr = (HSTRING *)a1[12].Ptr;
  a1[12].Ptr = v4;
  v5 = 0;
  v20 = 0;
  v4 = Ptr;
  if ( a1 == (RTL_SRWLOCK *)-56 )
    goto LABEL_18;
  if ( a1[14].Ptr != (PVOID)1 )
  {
    ReleaseSRWLockExclusive(v9);
    v5 = 0;
    v20 = 0;
LABEL_17:
    v13 = v21;
    goto LABEL_18;
  }
  v9->Ptr = (char *)v9->Ptr + (unsigned int)&_ImageBase;
  v20 = 0;
LABEL_18:
  if ( v4 )
  {
    v15 = 0;
    if ( v13 )
    {
      do
      {
        WindowsDeleteString(v4[v15]);
        v4[v15++] = 0;
      }
      while ( v15 < v21 );
      v5 = v20;
    }
    _free(v4);
    v9 = v18;
  }
  if ( v5 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive((FullscreenCXHExperienceManagerBase *)v9);
  return v5;
}
