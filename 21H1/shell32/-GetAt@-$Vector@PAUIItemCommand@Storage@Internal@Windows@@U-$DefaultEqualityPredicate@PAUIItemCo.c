/*
 * XREFs of ?GetAt@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@25@@Z @ 0x69C58110
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIItemCommand@Storage@Internal@Windows@@PAU2345@@Z @ 0x69C566FD (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUII.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::GetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        _DWORD *a3)
{
  _DWORD *v3; // ecx
  RTL_SRWLOCK *v4; // ebx
  int v5; // edi

  v3 = a3;
  *a3 = 0;
  v4 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr >= 0 )
      ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 11);
    v3 = a3;
  }
  if ( a2 < a1[5].Ptr )
  {
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v3);
    v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
           a3,
           *((_DWORD *)a1[8].Ptr + (_DWORD)a2));
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      --v4->Ptr;
    else
      ReleaseSRWLockShared(a1 + 11);
  }
  if ( v5 >= 0 )
    return 0;
  return v5;
}
