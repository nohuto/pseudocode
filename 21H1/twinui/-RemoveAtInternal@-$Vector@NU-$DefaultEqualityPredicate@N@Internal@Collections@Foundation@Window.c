/*
 * XREFs of ?RemoveAtInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x10273449
 * Callers:
 *     ?RemoveAt@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x10273290 (-RemoveAt@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$De.c)
 *     ?RemoveAtEnd@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x102732F0 (-RemoveAtEnd@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ResizeStorage@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1026285D (-ResizeStorage@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        char *a2,
        char a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // ebx
  RTL_SRWLOCK *v6; // eax
  char *Ptr; // eax
  char *v8; // ecx
  FullscreenCXHExperienceManagerBase *v9; // ecx
  unsigned int v10; // ecx
  char *v11; // edx
  const void *v12; // edx
  char *v13; // ecx
  char *v14; // ecx
  unsigned int v15; // eax
  rsize_t v17; // [esp-Ch] [ebp-38h]
  rsize_t v18; // [esp+0h] [ebp-2Ch]
  char v19[9]; // [esp+1Fh] [ebp-Dh] BYREF
  int v20; // [esp+28h] [ebp-4h]

  v4 = this + 14;
  v5 = 0;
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
  v20 = 0;
  Ptr = (char *)this[9].Ptr;
  v8 = Ptr - 1;
  if ( !a3 )
    v8 = a2;
  if ( v8 < Ptr )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v19);
    v11 = (char *)this[9].Ptr;
    if ( v10 < (unsigned int)(v11 - 1)
      && (v12 = (const void *)(8 * (_DWORD)&v11[-v10] - 8),
          v13 = (char *)this[12].Ptr + 8 * v10,
          HIDWORD(v17) = v13 + 8,
          LODWORD(v17) = v12,
          _memmove_s(v13, v17, v12, v18)) )
    {
      v5 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v9 = (FullscreenCXHExperienceManagerBase *)this[10].Ptr;
      ++this[16].Ptr;
      if ( --this[9].Ptr < (PVOID)((unsigned int)v9 / 3) )
      {
        v14 = (char *)v9 - (unsigned int)v9 / 3;
        v15 = (unsigned int)this[10].Ptr - 1;
        if ( v15 >= (unsigned int)v14 )
          v15 = (unsigned int)v14;
        v5 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ResizeStorage(
               (int)this,
               v15);
      }
    }
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  v20 = -1;
  if ( v4 )
  {
    if ( v4->Ptr == (PVOID)1 )
      v4[1].Ptr = (char *)v4[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v4 + 1);
  }
  v20 = -1;
  if ( v5 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v9);
  return v5;
}
