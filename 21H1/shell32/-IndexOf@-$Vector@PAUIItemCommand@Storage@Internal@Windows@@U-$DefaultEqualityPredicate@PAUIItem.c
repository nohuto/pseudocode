/*
 * XREFs of ?IndexOf@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJPAUIItemCommand@Storage@25@PAIPAE@Z @ 0x69C58840
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIItemCommand@Storage@Internal@Windows@@PAU2345@@Z @ 0x69C566FD (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUII.c)
 *     ?IndexOfInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIItemCommand@Storage@25@IPAU6725@PAIPAE@Z @ 0x69C5899C (-IndexOfInternal@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOf(
        RTL_SRWLOCK *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  int v4; // ebx
  RTL_SRWLOCK *v5; // edx
  int v6; // edi
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  PVOID Ptr; // eax
  RTL_SRWLOCK *v10; // eax
  PVOID v11; // ecx
  _DWORD *v12; // esi
  HANDLE ProcessHeap; // eax
  char *v15; // [esp+20h] [ebp-20h]
  _DWORD *lpMem; // [esp+24h] [ebp-1Ch]
  int v17; // [esp+28h] [ebp-18h]

  v4 = 0;
  v5 = a1;
  v6 = 0;
  v7 = a1 + 10;
  *a3 = 0;
  *a4 = 0;
  v8 = a1 + 11;
  lpMem = 0;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 11);
    v5 = a1;
  }
  v17 = 0;
  Ptr = v5[5].Ptr;
  if ( v5[7].Ptr )
  {
    lpMem = operator new[](4 * (_DWORD)Ptr);
    if ( lpMem )
    {
      v10 = a1;
      v11 = 0;
      v15 = 0;
      if ( !a1[5].Ptr )
        goto LABEL_14;
      do
      {
        v4 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
               &lpMem[(_DWORD)v11],
               *((_DWORD *)v10[8].Ptr + (_DWORD)v15));
        if ( v4 < 0 )
          break;
        ++v6;
        v10 = a1;
        v11 = v15 + 1;
        v15 = (char *)v11;
      }
      while ( v11 < a1[5].Ptr );
      v7 = a1 + 10;
    }
    else
    {
      v4 = -2147024882;
    }
  }
  else
  {
    v4 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOfInternal(
           v5[8].Ptr,
           Ptr,
           a2,
           a3,
           a4);
  }
  v17 = v4;
LABEL_14:
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
  }
  if ( v4 < 0 )
  {
    v12 = lpMem;
  }
  else
  {
    if ( !v6 )
      goto LABEL_25;
    v12 = lpMem;
    v4 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOfInternal(
           lpMem,
           v6,
           a2,
           a3,
           a4);
    v17 = v4;
  }
  if ( v6 )
  {
    do
    {
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v12++);
      --v6;
    }
    while ( v6 );
    v4 = v17;
  }
LABEL_25:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return v4;
}
