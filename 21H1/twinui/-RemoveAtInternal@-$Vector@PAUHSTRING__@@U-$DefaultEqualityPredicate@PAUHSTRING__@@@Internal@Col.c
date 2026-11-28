/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x1027356D
 * Callers:
 *     ?RemoveAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x102732B0 (-RemoveAt@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections.c)
 *     ?RemoveAtEnd@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x10273310 (-RemoveAtEnd@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collecti.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10273E08 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        unsigned int a2,
        char a3)
{
  HSTRING v4; // edi
  RTL_SRWLOCK *v5; // esi
  RTL_SRWLOCK *v6; // eax
  PVOID Ptr; // eax
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // ecx
  char *v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  FullscreenCXHExperienceManagerBase *v15; // ecx
  int result; // eax
  rsize_t v17; // [esp-Ch] [ebp-40h]
  rsize_t v18; // [esp+0h] [ebp-34h]
  unsigned int v19; // [esp+18h] [ebp-1Ch]
  int v20; // [esp+1Ch] [ebp-18h]
  char v21[9]; // [esp+27h] [ebp-Dh] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v4 = 0;
  v22 = 0;
  v5 = this + 14;
  v6 = this + 15;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v6->Ptr )
      v6->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  LOBYTE(v22) = 1;
  Ptr = this[9].Ptr;
  v8 = (unsigned int)Ptr - 1;
  if ( !a3 )
    v8 = a2;
  v19 = v8;
  if ( v8 >= (unsigned int)Ptr )
  {
    v9 = -2147483637;
LABEL_12:
    v20 = v9;
    RoOriginateError(v9, 0);
    goto LABEL_17;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v21);
  v20 = 0;
  v4 = (HSTRING)*((_DWORD *)this[12].Ptr + v10);
  WindowsDeleteString(0);
  v11 = (char *)this[9].Ptr;
  if ( v19 < (unsigned int)(v11 - 1) )
  {
    HIDWORD(v17) = (char *)this[12].Ptr + 4 * v19 + 4;
    LODWORD(v17) = 4 * (_DWORD)&v11[-v19] - 4;
    if ( _memmove_s((char *)this[12].Ptr + 4 * v19, v17, (const void *const)v17, v18) )
    {
      v9 = -2147418113;
      goto LABEL_12;
    }
  }
  v12 = (unsigned int)this[10].Ptr;
  ++this[16].Ptr;
  if ( --this[9].Ptr < (PVOID)(v12 / 3) )
  {
    v13 = v12 - v12 / 3;
    v14 = (unsigned int)this[10].Ptr - 1;
    if ( v14 >= v13 )
      v14 = v13;
    v20 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(v14);
  }
LABEL_17:
  LOBYTE(v22) = 0;
  if ( v5 )
  {
    if ( v5->Ptr == (PVOID)1 )
      v5[1].Ptr = (char *)v5[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v5 + 1);
  }
  v22 = -1;
  WindowsDeleteString(v4);
  result = v20;
  if ( v20 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v15);
  return result;
}
