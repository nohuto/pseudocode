/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x10270F0B
 * Callers:
 *     ?Append@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@@Z @ 0x1026CC30 (-Append@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@F.c)
 *     ?GetCurrentActiveQuietHoursProfileAllowedApps@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026E270 (-GetCurrentActiveQuietHoursProfileAllowedApps@GamingOverlayExperienceManager@@UAGJPAPAU-$IVector.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU-$IVectorView@PAUHSTRING__@@@Coll.c)
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026FE00 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@PAUHSTRIN.c)
 *     ?InsertAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAUHSTRING__@@@Z @ 0x10270C50 (-InsertAt@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections.c)
 *     ?GetSessionDetails@AppList@GamingAudio@@QAEJABV?$ComPtr@V?$AgileVector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@ABV?$ComPtr@V?$AgileVector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@45@0000@Z @ 0x102791CD (-GetSessionDetails@AppList@GamingAudio@@QAEJABV-$ComPtr@V-$AgileVector@HU-$DefaultEqualityPredic.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PAUHSTRING__@@@?$AutoValue@PAUHSTRING__@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUHSTRING__@@PAJ@Z @ 0x10267CB5 (--$-0PAUHSTRING__@@@-$AutoValue@PAUHSTRING__@@U-$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@C.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10273E08 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        char a4)
{
  FullscreenCXHExperienceManagerBase *v5; // ecx
  int v6; // edi
  RTL_SRWLOCK *v7; // eax
  unsigned int Ptr; // edx
  unsigned int v9; // eax
  unsigned int v10; // edx
  char *v11; // eax
  char *v12; // ecx
  PVOID v13; // eax
  rsize_t v15; // [esp-Ch] [ebp-38h]
  rsize_t v16; // [esp+0h] [ebp-2Ch]
  HSTRING string; // [esp+14h] [ebp-18h] BYREF
  int v18; // [esp+18h] [ebp-14h] BYREF
  _BYTE v19[9]; // [esp+1Fh] [ebp-Dh] BYREF
  int v20; // [esp+28h] [ebp-4h]

  v18 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    (HSTRING *)&a3,
    &v18);
  v20 = 0;
  v6 = v18;
  if ( v18 < 0 )
    goto LABEL_29;
  v7 = this + 15;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  LOBYTE(v20) = 1;
  Ptr = (unsigned int)this[9].Ptr;
  v9 = Ptr;
  v18 = Ptr;
  if ( !a4 )
  {
    Ptr = a2;
    v18 = a2;
  }
  if ( Ptr <= v9 )
  {
    if ( v9 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v19);
      v5 = (FullscreenCXHExperienceManagerBase *)this[10].Ptr;
      v6 = 0;
      if ( (char *)this[9].Ptr + 1 > (char *)v5 )
      {
        v11 = (char *)v5 + ((unsigned int)v5 >> 1);
        v12 = (char *)v5 + 1;
        if ( v12 <= v11 )
          v12 = v11;
        v6 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(v12);
        if ( v6 < 0 )
          goto LABEL_23;
        v10 = v18;
      }
      v13 = this[9].Ptr;
      if ( v10 < (unsigned int)v13 )
      {
        HIDWORD(v15) = (char *)this[12].Ptr + 4 * v10;
        LODWORD(v15) = 4 * ((int)this[10].Ptr - v10) - 4;
        if ( _memmove_s((void *const)(HIDWORD(v15) + 4), v15, (const void *const)(4 * ((int)v13 - v10)), v16) )
        {
          v6 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v10 = v18;
      }
      if ( v6 >= 0 )
      {
        v5 = (FullscreenCXHExperienceManagerBase *)this[12].Ptr;
        *((_DWORD *)v5 + v10) = string;
        string = 0;
        ++this[9].Ptr;
        ++this[16].Ptr;
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  else
  {
    v6 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_23:
  LOBYTE(v20) = 0;
  if ( this != (RTL_SRWLOCK *)-56 )
  {
    if ( this[14].Ptr == (PVOID)1 )
      this[15].Ptr = (char *)this[15].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(this + 15);
  }
  if ( v6 >= 0 )
    v6 = FullscreenCXHExperienceManagerBase::v_SetActive(v5);
LABEL_29:
  v20 = -1;
  WindowsDeleteString(string);
  return v6;
}
