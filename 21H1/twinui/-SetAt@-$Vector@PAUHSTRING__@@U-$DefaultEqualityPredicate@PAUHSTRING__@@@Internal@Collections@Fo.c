/*
 * XREFs of ?SetAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAUHSTRING__@@@Z @ 0x10274250
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PAUHSTRING__@@@?$AutoValue@PAUHSTRING__@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUHSTRING__@@PAJ@Z @ 0x10267CB5 (--$-0PAUHSTRING__@@@-$AutoValue@PAUHSTRING__@@U-$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@C.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::SetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        int a3)
{
  HSTRING v3; // edi
  int v4; // ebx
  RTL_SRWLOCK *v5; // ecx
  RTL_SRWLOCK *v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  FullscreenCXHExperienceManagerBase *v10; // ecx
  rsize_t v12; // [esp-18h] [ebp-4Ch]
  rsize_t v13; // [esp-Ch] [ebp-40h]
  HSTRING Destination; // [esp+14h] [ebp-20h] BYREF
  int v15; // [esp+18h] [ebp-1Ch] BYREF
  HSTRING v16; // [esp+1Ch] [ebp-18h]
  HSTRING string; // [esp+20h] [ebp-14h] BYREF
  rsize_t SourceSize; // [esp+27h] [ebp-Dh] BYREF
  int v19; // [esp+30h] [ebp-4h]

  v15 = 0;
  v3 = 0;
  v16 = 0;
  v19 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    (HSTRING *)&a3,
    &v15);
  LOBYTE(v19) = 1;
  v4 = v15;
  if ( v15 >= 0 )
  {
    v5 = a1;
    v6 = a1 + 15;
    if ( a1[14].Ptr == (PVOID)1 )
    {
      if ( !v6->Ptr )
        v6->Ptr = (PVOID)-268435456;
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 15);
      v5 = a1;
    }
    LOBYTE(v19) = 2;
    if ( a2 < v5[9].Ptr )
    {
      HIDWORD(v13) = BYTE1(v5[17].Ptr);
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&SourceSize);
      v8 = *(_DWORD *)(v7 + 48);
      v4 = 0;
      v15 = 4 * v9;
      HIDWORD(v12) = 4 * v9 + v8;
      LODWORD(v12) = 4;
      if ( _memmove_s(&Destination, v12, (const void *const)4, v13) )
      {
        v4 = -2147418113;
        RoOriginateError(-2147418113, 0);
      }
      else
      {
        *(_DWORD *)((char *)a1[12].Ptr + v15) = string;
        string = 0;
        ++a1[16].Ptr;
        v3 = Destination;
        WindowsDeleteString(0);
        v16 = v3;
      }
    }
    else
    {
      v4 = -2147483637;
      RoOriginateError(-2147483637, 0);
    }
    LOBYTE(v19) = 1;
    if ( a1 != (RTL_SRWLOCK *)-56 )
    {
      if ( a1[14].Ptr == (PVOID)1 )
        a1[15].Ptr = (char *)a1[15].Ptr + (unsigned int)&_ImageBase;
      else
        ReleaseSRWLockExclusive(a1 + 15);
    }
  }
  LOBYTE(v19) = 0;
  WindowsDeleteString(string);
  string = 0;
  v19 = -1;
  WindowsDeleteString(v3);
  v16 = 0;
  if ( v4 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v10);
  return v4;
}
