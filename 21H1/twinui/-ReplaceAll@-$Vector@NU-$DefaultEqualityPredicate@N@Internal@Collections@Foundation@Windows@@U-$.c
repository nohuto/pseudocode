/*
 * XREFs of ?ReplaceAll@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIPAN@Z @ 0x102737F0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        char *a2,
        int a3)
{
  double *v3; // ecx
  char *v4; // eax
  double *v6; // edx
  int v7; // esi
  char *v8; // ecx
  RTL_SRWLOCK *v9; // edi
  PVOID Ptr; // ecx
  void *v11; // [esp-Ch] [ebp-20h]
  size_t v12; // [esp-4h] [ebp-18h]
  double *v13; // [esp+4h] [ebp-10h]
  char *v14; // [esp+8h] [ebp-Ch]
  void *v15; // [esp+8h] [ebp-Ch]
  void *v16; // [esp+Ch] [ebp-8h]
  char v17; // [esp+13h] [ebp-1h] BYREF

  v3 = 0;
  v4 = 0;
  v13 = 0;
  v14 = 0;
  if ( a2 )
  {
    LODWORD(v12) = 8 * (_DWORD)a2;
    v3 = (double *)_malloc(v12);
    v13 = v3;
    if ( !v3 )
      return -2147024882;
    v4 = a2;
    v14 = a2;
  }
  v16 = 0;
  if ( v4 )
  {
    v6 = v3;
    v7 = a3 - (_DWORD)v3;
    v16 = v4;
    v8 = v4;
    do
    {
      *v6 = *(double *)((char *)v6 + v7);
      ++v6;
      --v8;
    }
    while ( v8 );
  }
  v9 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( !v9->Ptr )
      v9->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v17);
  a1[11].Ptr = 0;
  Ptr = a1[12].Ptr;
  ++a1[16].Ptr;
  a1[9].Ptr = v16;
  a1[10].Ptr = v14;
  v15 = Ptr;
  a1[12].Ptr = v13;
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
    {
      v9->Ptr = (char *)v9->Ptr + (unsigned int)&_ImageBase;
    }
    else
    {
      ReleaseSRWLockExclusive(v9);
      Ptr = v15;
    }
  }
  if ( Ptr )
  {
    _free(Ptr);
    Ptr = v11;
  }
  return FullscreenCXHExperienceManagerBase::v_SetActive((FullscreenCXHExperienceManagerBase *)Ptr);
}
