/*
 * XREFs of ?SetAt@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJIN@Z @ 0x10274160
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::SetAt(
        int a1,
        unsigned int a2,
        double a3)
{
  int v3; // ebx
  _DWORD *v4; // eax
  FullscreenCXHExperienceManagerBase *v5; // ecx
  int v6; // eax
  int v7; // ecx
  rsize_t v9; // [esp-18h] [ebp-48h]
  rsize_t v10; // [esp-Ch] [ebp-3Ch]
  _BYTE Destination[8]; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+18h] [ebp-18h]
  int v13; // [esp+1Ch] [ebp-14h]
  rsize_t SourceSize; // [esp+23h] [ebp-Dh] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v3 = 0;
  v12 = a1 + 56;
  v4 = (_DWORD *)(a1 + 60);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    if ( !*v4 )
      *v4 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 60));
  }
  v15 = 0;
  if ( a2 < *(_DWORD *)(a1 + 36) )
  {
    HIDWORD(v10) = *(unsigned __int8 *)(a1 + 69);
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&SourceSize);
    v6 = *(_DWORD *)(a1 + 48);
    v13 = 8 * v7;
    HIDWORD(v9) = 8 * v7 + v6;
    LODWORD(v9) = 8;
    if ( _memmove_s(Destination, v9, (const void *const)8, v10) )
    {
      v3 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v5 = (FullscreenCXHExperienceManagerBase *)v13;
      *(double *)(v13 + *(_DWORD *)(a1 + 48)) = a3;
      ++*(_DWORD *)(a1 + 64);
    }
  }
  else
  {
    v3 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  v15 = -1;
  if ( a1 != -56 )
  {
    if ( *(_DWORD *)(a1 + 56) == 1 )
      *(_DWORD *)(a1 + 60) += &_ImageBase;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 60));
    v12 = 0;
  }
  v15 = -1;
  if ( v3 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v5);
  return v3;
}
