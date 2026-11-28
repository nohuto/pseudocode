/*
 * XREFs of ?ReplaceAll@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@25@@Z @ 0x69C59170
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIItemCommand@Storage@Internal@Windows@@PAU2345@@Z @ 0x69C566FD (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUII.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        void *a2,
        int a3)
{
  int v3; // ecx
  void *v4; // eax
  _DWORD *v5; // ebx
  RTL_SRWLOCK *v6; // edi
  int v7; // edi
  unsigned int v8; // esi
  _DWORD *v9; // eax
  int v10; // ecx
  RTL_SRWLOCK *v11; // esi
  RTL_SRWLOCK *v12; // edx
  RTL_SRWLOCK *v13; // edx
  PVOID Ptr; // eax
  void *v15; // ecx
  _DWORD *v16; // eax
  size_t v18; // [esp-4h] [ebp-2Ch]
  _DWORD *v19; // [esp+10h] [ebp-18h]
  void *v20; // [esp+14h] [ebp-14h]
  int v21; // [esp+18h] [ebp-10h]
  char v22; // [esp+1Fh] [ebp-9h] BYREF
  _DWORD *v23; // [esp+20h] [ebp-8h]
  PVOID v24; // [esp+24h] [ebp-4h]

  v3 = a3;
  v4 = 0;
  v5 = 0;
  v19 = 0;
  v20 = 0;
  v6 = a1;
  if ( a2 )
  {
    LODWORD(v18) = 4 * (_DWORD)a2;
    v5 = _malloc(v18);
    v19 = v5;
    if ( !v5 )
      return -2147024882;
    v3 = a3;
    v4 = a2;
    v20 = a2;
  }
  v8 = 0;
  v24 = 0;
  if ( v4 )
  {
    v9 = v5;
    v10 = v3 - (_DWORD)v5;
    v23 = v5;
    v21 = v10;
    while ( 1 )
    {
      v7 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
             v9,
             *(_DWORD *)((char *)v9 + v10));
      if ( v7 < 0 )
        break;
      ++v8;
      v10 = v21;
      v9 = v23 + 1;
      v24 = (PVOID)v8;
      ++v23;
      if ( v8 >= (unsigned int)v20 )
      {
        v6 = a1;
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    v11 = v6 + 10;
    v12 = v6 + 11;
    if ( v6[10].Ptr == (PVOID)1 )
    {
      if ( !v12->Ptr )
        v12->Ptr = (PVOID)-268435456;
    }
    else
    {
      AcquireSRWLockExclusive(v6 + 11);
    }
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v22);
    Ptr = v6[5].Ptr;
    v15 = v24;
    v6[7].Ptr = 0;
    ++v6[12].Ptr;
    v24 = Ptr;
    v6[6].Ptr = v20;
    v16 = v6[8].Ptr;
    v6[8].Ptr = v5;
    v5 = v16;
    v6[5].Ptr = v15;
    v7 = 0;
    v19 = v16;
    if ( v11 )
    {
      if ( v11->Ptr == (PVOID)1 )
        v13->Ptr = (char *)v13->Ptr + 0x10000000;
      else
        ReleaseSRWLockExclusive(v13);
      v7 = 0;
    }
    v8 = (unsigned int)v24;
  }
  if ( v5 )
  {
    if ( v8 )
    {
      v23 = v5;
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v5++);
        --v8;
      }
      while ( v8 );
      v5 = v19;
    }
    _free(v5);
  }
  if ( v7 >= 0 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v7;
}
