/*
 * XREFs of ?GetMany@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIItemCommand@Storage@25@PAI@Z @ 0x69C58450
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIItemCommand@Storage@Internal@Windows@@PAU2345@@Z @ 0x69C566FD (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUII.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edx
  RTL_SRWLOCK *v7; // eax
  unsigned int *v8; // ecx
  RTL_SRWLOCK *v9; // esi
  RTL_SRWLOCK *v10; // ecx
  int v11; // edi
  RTL_SRWLOCK *v12; // ecx
  unsigned int v13; // edx
  int v14; // edx
  unsigned int i; // ecx
  _DWORD *v16; // esi
  HANDLE ProcessHeap; // eax
  void *lpMem; // [esp+10h] [ebp-3Ch]
  unsigned int Ptr; // [esp+20h] [ebp-2Ch]
  unsigned int v21; // [esp+24h] [ebp-28h]
  int v22; // [esp+30h] [ebp-1Ch]
  _DWORD *v23; // [esp+30h] [ebp-1Ch]
  _DWORD *v24; // [esp+34h] [ebp-18h]
  int v25; // [esp+34h] [ebp-18h]
  RTL_SRWLOCK *v26; // [esp+38h] [ebp-14h]

  v5 = 0;
  v6 = a3;
  v21 = 0;
  Ptr = 0;
  v7 = a1;
  v8 = a5;
  if ( a3 )
  {
    memset(a4, 0, 4 * a3);
    v7 = a1;
    v8 = a5;
  }
  *v8 = 0;
  v9 = v7 + 10;
  lpMem = 0;
  v10 = v7 + 11;
  v26 = v7 + 10;
  if ( v7[10].Ptr == (PVOID)1 )
  {
    if ( (int)v10->Ptr >= 0 )
      ++v10->Ptr;
  }
  else
  {
    AcquireSRWLockShared(v7 + 11);
    v6 = a3;
  }
  v11 = 0;
  v12 = a1;
  if ( a1[7].Ptr )
  {
    lpMem = operator new[](v6);
    if ( !lpMem )
    {
      v11 = -2147024882;
LABEL_13:
      RoOriginateError(v11, 0);
      goto LABEL_26;
    }
    v12 = a1;
  }
  v13 = a2;
  Ptr = (unsigned int)v12[5].Ptr;
  if ( a2 > Ptr )
  {
    v11 = -2147483637;
    goto LABEL_13;
  }
  if ( a3 )
  {
    if ( v12[7].Ptr )
    {
      v14 = 4 * a2;
      v24 = a4;
      v22 = 4 * a2;
      do
      {
        v9 = v12 + 10;
        if ( v21 + a2 >= Ptr )
          break;
        v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                v24,
                *(_DWORD *)((char *)v12[8].Ptr + v14));
        if ( v11 < 0 )
          break;
        ++v24;
        v14 = v22 + 4;
        v12 = a1;
        ++v21;
        v22 += 4;
      }
      while ( v21 < a3 );
    }
    else
    {
      v23 = a4;
      v25 = 4 * a2;
      do
      {
        if ( v13 + v5 >= Ptr )
          break;
        v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                v23,
                *(_DWORD *)((char *)v12[8].Ptr + v25));
        if ( v11 < 0 )
          break;
        v25 += 4;
        ++v5;
        ++v23;
        v12 = a1;
        v13 = a2;
      }
      while ( v5 < a3 );
      v9 = v26;
    }
  }
LABEL_26:
  if ( v9 )
  {
    if ( v9->Ptr == (PVOID)1 )
      --v9[1].Ptr;
    else
      ReleaseSRWLockShared(v9 + 1);
  }
  if ( v11 < 0 )
  {
    if ( v5 )
    {
      v16 = a4;
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v16++);
        --v5;
      }
      while ( v5 );
    }
  }
  else
  {
    if ( v21 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= Ptr )
          break;
        v11 = 0;
        ++v5;
      }
    }
    *a5 = v5;
  }
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return v11;
}
