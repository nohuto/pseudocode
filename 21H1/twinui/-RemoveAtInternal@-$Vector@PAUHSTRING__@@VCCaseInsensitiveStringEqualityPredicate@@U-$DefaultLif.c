/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x103B2735
 * Callers:
 *     ?RemoveAt@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJI@Z @ 0x103B2680 (-RemoveAt@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 *     ?RemoveAt@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x103B26A0 (-RemoveAt@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTra.c)
 *     ?RemoveAtEnd@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJXZ @ 0x103B26E0 (-RemoveAtEnd@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Defa.c)
 *     ?RemoveAtEnd@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x103B2700 (-RemoveAtEnd@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetime.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10273E08 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 */

int __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::RemoveAtInternal(
        RTL_SRWLOCK *a1,
        int a2,
        unsigned int a3,
        char a4)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // ebx
  RTL_SRWLOCK *v6; // eax
  HSTRING v7; // edi
  PVOID Ptr; // eax
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // edx
  RTL_SRWLOCK *v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // edx
  FullscreenCXHExperienceManagerBase *v15; // ecx
  rsize_t v17; // [esp-Ch] [ebp-28h]
  rsize_t v18; // [esp+0h] [ebp-1Ch]
  unsigned int v19; // [esp+Ch] [ebp-10h]
  RTL_SRWLOCK *v20; // [esp+10h] [ebp-Ch]
  unsigned int v21; // [esp+14h] [ebp-8h]
  char v22; // [esp+1Bh] [ebp-1h] BYREF

  v4 = a1 + 14;
  v20 = a1;
  v5 = 0;
  v6 = a1 + 15;
  v7 = 0;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( !v6->Ptr )
      v6->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
    a1 = v20;
  }
  Ptr = a1[9].Ptr;
  v9 = (unsigned int)Ptr - 1;
  if ( !a4 )
    v9 = a3;
  v21 = v9;
  if ( v9 >= (unsigned int)Ptr )
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
    goto LABEL_18;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v22);
  v7 = *(HSTRING *)(*(_DWORD *)(v10 + 48) + 4 * v11);
  WindowsDeleteString(0);
  v12 = v20;
  if ( (PVOID)v21 < (char *)v20[9].Ptr - 1 )
  {
    HIDWORD(v17) = (char *)v20[12].Ptr + 4 * v21 + 4;
    LODWORD(v17) = 4 * ((int)v20[9].Ptr - v21) - 4;
    if ( _memmove_s((char *)v20[12].Ptr + 4 * v21, v17, (const void *const)v17, v18) )
    {
      v5 = -2147418113;
      RoOriginateError(-2147418113, 0);
      goto LABEL_18;
    }
    v12 = v20;
  }
  v13 = (unsigned int)v12[10].Ptr;
  ++v12[16].Ptr;
  --v12[9].Ptr;
  v19 = v13 / 3;
  if ( v12[9].Ptr < (PVOID)(v13 / 3) )
  {
    v14 = (unsigned int)v12[10].Ptr - 1;
    if ( (PVOID)v14 >= (char *)v12[10].Ptr - v19 )
      v14 = (unsigned int)v12[10].Ptr - v19;
    v5 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(
           (int)v12,
           v14);
  }
LABEL_18:
  if ( v4 )
  {
    if ( v4->Ptr == (PVOID)1 )
      v4[1].Ptr = (char *)v4[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v4 + 1);
  }
  WindowsDeleteString(v7);
  if ( v5 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v15);
  return v5;
}
