/*
 * XREFs of ?InsertAtInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJIN_N@Z @ 0x10270DBA
 * Callers:
 *     ?Append@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJN@Z @ 0x1026CC10 (-Append@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Defa.c)
 *     ?GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@@Z @ 0x1026E140 (-GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Fo.c)
 *     ?GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026E600 (-GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collectio.c)
 *     ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026F690 (-GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Foun.c)
 *     ?InsertAt@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIN@Z @ 0x10270C30 (-InsertAt@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$De.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ResizeStorage@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1026285D (-ResizeStorage@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@.c)
 */

int __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::InsertAtInternal(
        RTL_SRWLOCK *a1,
        int a2,
        int a3,
        char a4,
        double a5)
{
  RTL_SRWLOCK *v5; // edi
  RTL_SRWLOCK *v6; // esi
  int v7; // ebx
  RTL_SRWLOCK *v8; // eax
  unsigned int Ptr; // edx
  unsigned int v10; // eax
  unsigned int v11; // edx
  char *v12; // eax
  unsigned int v13; // ecx
  PVOID v14; // eax
  rsize_t v16; // [esp-Ch] [ebp-34h]
  rsize_t v17; // [esp+0h] [ebp-28h]
  int v18; // [esp+14h] [ebp-14h]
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
  if ( !a4 )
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
  v13 = (unsigned int)&a1->Ptr + 1;
  if ( v13 <= (unsigned int)v12 )
    v13 = (unsigned int)v12;
  v7 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ResizeStorage(
         (int)v5,
         v13);
  if ( v7 >= 0 )
  {
    v11 = v18;
LABEL_16:
    v14 = v5[9].Ptr;
    if ( v11 < (unsigned int)v14 )
    {
      HIDWORD(v16) = (char *)v5[12].Ptr + 8 * v11;
      LODWORD(v16) = 8 * ((int)v5[10].Ptr - v11) - 8;
      if ( _memmove_s((void *const)(HIDWORD(v16) + 8), v16, (const void *const)(8 * ((int)v14 - v11)), v17) )
      {
        v7 = -2147418113;
        RoOriginateError(-2147418113, 0);
      }
      v11 = v18;
    }
    if ( v7 >= 0 )
    {
      *((double *)v5[12].Ptr + v11) = a5;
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
