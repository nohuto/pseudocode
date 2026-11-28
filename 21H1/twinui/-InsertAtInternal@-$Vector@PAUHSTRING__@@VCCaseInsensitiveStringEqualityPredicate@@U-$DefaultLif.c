/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x103B1A79
 * Callers:
 *     ?Append@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJPAUHSTRING__@@@Z @ 0x103B0450 (-Append@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLi.c)
 *     ?Append@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@@Z @ 0x103B0490 (-Append@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTrait.c)
 *     ?InsertAt@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJIPAUHSTRING__@@@Z @ 0x103B1A00 (-InsertAt@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 *     ?InsertAt@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJIPAUHSTRING__@@@Z @ 0x103B1A40 (-InsertAt@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTra.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ??$?0PAUHSTRING__@@@?$AutoValue@PAUHSTRING__@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUHSTRING__@@PAJ@Z @ 0x10267CB5 (--$-0PAUHSTRING__@@@-$AutoValue@PAUHSTRING__@@U-$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@C.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10273E08 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 */

int __userpurge Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal@<eax>(
        RTL_SRWLOCK *a1@<ecx>,
        int a2@<esi>,
        int a3,
        int a4,
        char a5)
{
  FullscreenCXHExperienceManagerBase *v6; // ecx
  int v7; // edi
  RTL_SRWLOCK *v8; // eax
  unsigned int Ptr; // edx
  unsigned int v10; // eax
  unsigned int v11; // edx
  char *v12; // eax
  unsigned int v13; // ecx
  PVOID v14; // eax
  rsize_t v16; // [esp-10h] [ebp-24h]
  rsize_t v17; // [esp-4h] [ebp-18h]
  HSTRING string; // [esp+8h] [ebp-Ch] BYREF
  int v19; // [esp+Ch] [ebp-8h] BYREF
  char v20; // [esp+13h] [ebp-1h] BYREF

  v19 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    (HSTRING *)&a4,
    &v19);
  v7 = v19;
  if ( v19 < 0 )
    goto LABEL_29;
  LODWORD(v17) = a2;
  v8 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( !v8->Ptr )
      v8->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
  }
  Ptr = (unsigned int)a1[9].Ptr;
  v10 = Ptr;
  v19 = Ptr;
  if ( !a5 )
  {
    Ptr = a3;
    v19 = a3;
  }
  if ( Ptr <= v10 )
  {
    if ( v10 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v20);
      v6 = (FullscreenCXHExperienceManagerBase *)a1[10].Ptr;
      v7 = 0;
      if ( (char *)a1[9].Ptr + 1 > (char *)v6 )
      {
        v12 = (char *)v6 + ((unsigned int)v6 >> 1);
        v13 = (unsigned int)v6 + 1;
        if ( v13 <= (unsigned int)v12 )
          v13 = (unsigned int)v12;
        v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(
               (int)a1,
               v13);
        if ( v7 < 0 )
          goto LABEL_23;
        v11 = v19;
      }
      v14 = a1[9].Ptr;
      if ( v11 < (unsigned int)v14 )
      {
        HIDWORD(v16) = (char *)a1[12].Ptr + 4 * v11;
        LODWORD(v16) = 4 * ((int)a1[10].Ptr - v11) - 4;
        if ( _memmove_s((void *const)(HIDWORD(v16) + 4), v16, (const void *const)(4 * ((int)v14 - v11)), v17) )
        {
          v7 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v11 = v19;
      }
      if ( v7 >= 0 )
      {
        v6 = (FullscreenCXHExperienceManagerBase *)a1[12].Ptr;
        *((_DWORD *)v6 + v11) = string;
        string = 0;
        ++a1[9].Ptr;
        ++a1[16].Ptr;
      }
    }
    else
    {
      v7 = -2147024882;
    }
  }
  else
  {
    v7 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_23:
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      a1[15].Ptr = (char *)a1[15].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(a1 + 15);
  }
  if ( v7 >= 0 )
    v7 = FullscreenCXHExperienceManagerBase::v_SetActive(v6);
LABEL_29:
  WindowsDeleteString(string);
  return v7;
}
