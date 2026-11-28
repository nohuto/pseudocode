/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x10332D19
 * Callers:
 *     ?Append@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@@Z @ 0x1032F380 (-Append@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@C_ea_1032F380.c)
 *     ?InsertAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAUHSTRING__@@@Z @ 0x10332CE0 (-InsertAt@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal_ea_10332CE0.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PAUHSTRING__@@@?$AutoValue@PAUHSTRING__@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUHSTRING__@@PAJ@Z @ 0x10267CB5 (--$-0PAUHSTRING__@@@-$AutoValue@PAUHSTRING__@@U-$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@C.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10338959 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Int_ea_10338959.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::InsertAtInternal(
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
  v7 = this + 11;
  if ( this[10].Ptr == (PVOID)1 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 11);
  }
  LOBYTE(v20) = 1;
  Ptr = (unsigned int)this[5].Ptr;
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
      v5 = (FullscreenCXHExperienceManagerBase *)this[6].Ptr;
      v6 = 0;
      if ( (char *)this[5].Ptr + 1 > (char *)v5 )
      {
        v11 = (char *)v5 + ((unsigned int)v5 >> 1);
        v12 = (char *)v5 + 1;
        if ( v12 <= v11 )
          v12 = v11;
        v6 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::ResizeStorage(v12);
        if ( v6 < 0 )
          goto LABEL_23;
        v10 = v18;
      }
      v13 = this[5].Ptr;
      if ( v10 < (unsigned int)v13 )
      {
        HIDWORD(v15) = (char *)this[8].Ptr + 4 * v10;
        LODWORD(v15) = 4 * ((int)this[6].Ptr - v10) - 4;
        if ( _memmove_s((void *const)(HIDWORD(v15) + 4), v15, (const void *const)(4 * ((int)v13 - v10)), v16) )
        {
          v6 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v10 = v18;
      }
      if ( v6 >= 0 )
      {
        v5 = (FullscreenCXHExperienceManagerBase *)this[8].Ptr;
        *((_DWORD *)v5 + v10) = string;
        string = 0;
        ++this[5].Ptr;
        ++this[12].Ptr;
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
  if ( this != (RTL_SRWLOCK *)-40 )
  {
    if ( this[10].Ptr == (PVOID)1 )
      this[11].Ptr = (char *)this[11].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(this + 11);
  }
  if ( v6 >= 0 )
    v6 = FullscreenCXHExperienceManagerBase::v_SetActive(v5);
LABEL_29:
  v20 = -1;
  WindowsDeleteString(string);
  return v6;
}
