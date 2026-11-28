/*
 * XREFs of ?InsertAtInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJIH_N@Z @ 0x10270C69
 * Callers:
 *     ?Append@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJH@Z @ 0x1026CBF0 (-Append@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Defa.c)
 *     ?GetFramesPerSecondChart@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@H@Collections@Foundation@Windows@@@Z @ 0x1026EB90 (-GetFramesPerSecondChart@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@H@Collections@F.c)
 *     ?InsertAt@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIH@Z @ 0x10270C10 (-InsertAt@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$De.c)
 *     ?GetSessionDetails@AppList@GamingAudio@@QAEJABV?$ComPtr@V?$AgileVector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@ABV?$ComPtr@V?$AgileVector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@45@0000@Z @ 0x102791CD (-GetSessionDetails@AppList@GamingAudio@@QAEJABV-$ComPtr@V-$AgileVector@HU-$DefaultEqualityPredic.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10273E08 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 */

int __fastcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
        RTL_SRWLOCK *a1,
        int a2,
        unsigned int a3,
        void *a4,
        char a5)
{
  RTL_SRWLOCK *v5; // edi
  RTL_SRWLOCK *v6; // esi
  int v7; // ebx
  RTL_SRWLOCK *v8; // eax
  unsigned int Ptr; // edx
  unsigned int v10; // eax
  unsigned int v11; // edx
  char *v12; // eax
  char *v13; // ecx
  PVOID v14; // eax
  rsize_t v16; // [esp-Ch] [ebp-34h]
  rsize_t v17; // [esp+0h] [ebp-28h]
  unsigned int v18; // [esp+14h] [ebp-14h]
  char v19[9]; // [esp+1Bh] [ebp-Dh] BYREF
  int v20; // [esp+24h] [ebp-4h]

  v5 = a1;
  v6 = a1 + 14;
  v7 = 0;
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
  v20 = 0;
  Ptr = (unsigned int)v5[9].Ptr;
  v10 = Ptr;
  v18 = Ptr;
  if ( !a5 )
  {
    Ptr = a3;
    v18 = a3;
  }
  if ( Ptr > v10 )
  {
    v7 = -2147483637;
    RoOriginateError(-2147483637, 0);
    goto LABEL_22;
  }
  if ( v10 >= 0x7FFFFFFF )
  {
    v7 = -2147024882;
    goto LABEL_22;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v19);
  a1 = (RTL_SRWLOCK *)v5[10].Ptr;
  if ( (char *)v5[9].Ptr + 1 <= (char *)a1 )
    goto LABEL_16;
  v12 = (char *)a1 + ((unsigned int)a1 >> 1);
  v13 = (char *)&a1->Ptr + 1;
  if ( v13 <= v12 )
    v13 = v12;
  v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(v13);
  if ( v7 >= 0 )
  {
    v11 = v18;
LABEL_16:
    v14 = v5[9].Ptr;
    if ( v11 < (unsigned int)v14 )
    {
      HIDWORD(v16) = (char *)v5[12].Ptr + 4 * v11;
      LODWORD(v16) = 4 * ((int)v5[10].Ptr - v11) - 4;
      if ( _memmove_s((void *const)(HIDWORD(v16) + 4), v16, (const void *const)(4 * ((int)v14 - v11)), v17) )
      {
        v7 = -2147418113;
        RoOriginateError(-2147418113, 0);
      }
      v11 = v18;
    }
    if ( v7 >= 0 )
    {
      a1 = (RTL_SRWLOCK *)v5[12].Ptr;
      a1[v11].Ptr = a4;
      ++v5[9].Ptr;
      ++v5[16].Ptr;
    }
  }
LABEL_22:
  v20 = -1;
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      v6[1].Ptr = (char *)v6[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v6 + 1);
  }
  if ( v7 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive((FullscreenCXHExperienceManagerBase *)a1);
  return v7;
}
