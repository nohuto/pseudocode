/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x69C59025
 * Callers:
 *     ?RemoveAt@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x69C58FF0 (-RemoveAt@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIIte.c)
 *     ?RemoveAtEnd@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x69C59010 (-RemoveAtEnd@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUI.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     memmove_s_0 @ 0x69B9DE9F (memmove_s_0.c)
 *     ?ResizeStorage@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x69C592C5 (-ResizeStorage@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PA.c)
 */

HRESULT __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        unsigned int a2,
        char a3)
{
  unsigned int v4; // ecx
  int v5; // ebx
  bool v6; // zf
  RTL_SRWLOCK *v7; // eax
  PVOID Ptr; // eax
  int v9; // ecx
  int v10; // edi
  char *v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  size_t v16; // [esp-4h] [ebp-38h]
  char v18; // [esp+17h] [ebp-1Dh] BYREF
  unsigned int v19; // [esp+18h] [ebp-1Ch]
  RTL_SRWLOCK *v20; // [esp+1Ch] [ebp-18h]
  _DWORD v21[4]; // [esp+20h] [ebp-14h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v4 = a2;
  v5 = 0;
  v19 = a2;
  v21[0] = 0;
  v22 = 0;
  v6 = this[10].Ptr == (PVOID)1;
  v7 = this + 11;
  v20 = this + 10;
  if ( v6 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 11);
    v4 = v19;
  }
  LOBYTE(v22) = 1;
  Ptr = this[5].Ptr;
  if ( a3 )
  {
    v4 = (unsigned int)Ptr - 1;
    v19 = (unsigned int)Ptr - 1;
  }
  if ( v4 < (unsigned int)Ptr )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v18);
    v10 = *((_DWORD *)this[8].Ptr + v9);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v21);
    v21[0] = v10;
    v11 = (char *)this[5].Ptr;
    if ( v19 < (unsigned int)(v11 - 1)
      && (LODWORD(v16) = 4 * (_DWORD)&v11[-v19] - 4,
          memmove_s_0((char *)this[8].Ptr + 4 * v19, v16, (char *)this[8].Ptr + 4 * v19 + 4, v16)) )
    {
      v5 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v12 = (unsigned int)this[6].Ptr;
      ++this[12].Ptr;
      if ( --this[5].Ptr < (PVOID)(v12 / 3) )
      {
        v13 = v12 - v12 / 3;
        v14 = (unsigned int)this[6].Ptr - 1;
        if ( v14 >= v13 )
          v14 = v13;
        v5 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::ResizeStorage(v14);
      }
    }
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( this != (RTL_SRWLOCK *)-40 )
  {
    if ( this[10].Ptr == (PVOID)1 )
      this[11].Ptr = (char *)this[11].Ptr + 0x10000000;
    else
      ReleaseSRWLockExclusive(this + 11);
  }
  v22 = 2;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v21);
  if ( v5 >= 0 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v5;
}
