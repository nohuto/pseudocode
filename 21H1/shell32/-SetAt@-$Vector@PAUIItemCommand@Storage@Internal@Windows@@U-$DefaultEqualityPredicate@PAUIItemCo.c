/*
 * XREFs of ?SetAt@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAUIItemCommand@Storage@25@@Z @ 0x69C593D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     memmove_s_0 @ 0x69B9DE9F (memmove_s_0.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIItemCommand@Storage@Internal@Windows@@PAU2345@@Z @ 0x69C566FD (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUII.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::SetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        int a3)
{
  int v3; // eax
  int v4; // ebx
  int v5; // edi
  RTL_SRWLOCK *v6; // eax
  int v7; // ecx
  int v8; // edx
  RTL_SRWLOCK *v9; // ecx
  size_t v11; // [esp-10h] [ebp-50h]
  int v12; // [esp+10h] [ebp-30h]
  char v13; // [esp+1Bh] [ebp-25h] BYREF
  RTL_SRWLOCK *v14; // [esp+1Ch] [ebp-24h]
  _DWORD v15[2]; // [esp+20h] [ebp-20h] BYREF
  int v16; // [esp+28h] [ebp-18h] BYREF
  _DWORD v17[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v16 = 0;
  v14 = a1;
  v18 = 0;
  v3 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(v17, a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v17[0];
  }
  else
  {
    v5 = 0;
    v17[0] = 0;
  }
  if ( v3 < 0 )
    goto LABEL_19;
  v15[1] = a1 + 10;
  v6 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( !v6->Ptr )
      v6->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 11);
  }
  LOBYTE(v18) = 2;
  if ( a2 >= v14[5].Ptr )
  {
    v4 = -2147483637;
LABEL_13:
    RoOriginateError(v4, 0);
    goto LABEL_15;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v13);
  v4 = 0;
  LODWORD(v11) = 4;
  v12 = 4 * v8;
  if ( memmove_s_0(v15, 4u, (void *)(4 * v8 + *(_DWORD *)(v7 + 32)), v11) )
  {
    v4 = -2147418113;
    goto LABEL_13;
  }
  v9 = v14;
  v17[0] = 0;
  *(_DWORD *)((char *)v14[8].Ptr + v12) = v5;
  ++v9[12].Ptr;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
  v16 = v15[0];
LABEL_15:
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      a1[11].Ptr = (char *)a1[11].Ptr + 0x10000000;
    else
      ReleaseSRWLockExclusive(a1 + 11);
  }
LABEL_19:
  LOBYTE(v18) = 3;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v17);
  v18 = 4;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
  if ( v4 >= 0 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v4;
}
