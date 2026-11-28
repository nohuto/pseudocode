/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJIPAUIItemCommand@Storage@25@_N@Z @ 0x69C58A19
 * Callers:
 *     ?Append@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJPAUIItemCommand@Storage@25@@Z @ 0x69C57B80 (-Append@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIItemC.c)
 *     ?InsertAt@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAUIItemCommand@Storage@25@@Z @ 0x69C58A00 (-InsertAt@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIIte.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     memmove_s_0 @ 0x69B9DE9F (memmove_s_0.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIItemCommand@Storage@Internal@Windows@@PAU2345@@Z @ 0x69C566FD (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUII.c)
 *     ?ResizeStorage@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x69C592C5 (-ResizeStorage@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PA.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::InsertAtInternal(
        RTL_SRWLOCK *this,
        void *a2,
        int a3,
        char a4)
{
  int inited; // edi
  RTL_SRWLOCK *v6; // eax
  unsigned int Ptr; // eax
  PVOID v8; // edx
  PVOID v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  _DWORD *v13; // ecx
  int v14; // eax
  size_t v16; // [esp-4h] [ebp-30h]
  char v17; // [esp+13h] [ebp-19h] BYREF
  PVOID v18; // [esp+14h] [ebp-18h]
  _DWORD v19[5]; // [esp+18h] [ebp-14h] BYREF

  v18 = a2;
  inited = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(v19, a3);
  if ( inited < 0 )
  {
    v19[0] = 0;
    goto LABEL_31;
  }
  v6 = this + 11;
  if ( this[10].Ptr == (PVOID)1 )
  {
    if ( !v6->Ptr )
      v6->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 11);
  }
  Ptr = (unsigned int)this[5].Ptr;
  if ( a4 )
  {
    v8 = this[5].Ptr;
    v18 = v8;
  }
  else
  {
    v8 = v18;
  }
  if ( (unsigned int)v8 <= Ptr )
  {
    if ( Ptr < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v17);
      v10 = (unsigned int)this[6].Ptr;
      inited = 0;
      if ( (char *)this[5].Ptr + 1 > (PVOID)v10 )
      {
        v11 = v10 + (v10 >> 1);
        v12 = v10 + 1;
        if ( v12 <= v11 )
          v12 = v11;
        inited = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::ResizeStorage(v12);
        if ( inited < 0 )
          goto LABEL_25;
        v9 = v18;
      }
      if ( v9 < this[5].Ptr )
      {
        LODWORD(v16) = 4 * ((char *)this[5].Ptr - (char *)v9);
        if ( memmove_s_0(
               (char *)this[8].Ptr + 4 * (_DWORD)v9 + 4,
               4 * ((char *)this[6].Ptr - (char *)v9) - 4,
               (char *)this[8].Ptr + 4 * (_DWORD)v9,
               v16) )
        {
          inited = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v9 = v18;
      }
      if ( inited >= 0 )
      {
        v13 = this[8].Ptr;
        v14 = v19[0];
        v19[0] = 0;
        v13[(_DWORD)v9] = v14;
        ++this[5].Ptr;
        ++this[12].Ptr;
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_25:
  if ( this != (RTL_SRWLOCK *)-40 )
  {
    if ( this[10].Ptr == (PVOID)1 )
      this[11].Ptr = (char *)this[11].Ptr + 0x10000000;
    else
      ReleaseSRWLockExclusive(this + 11);
  }
  if ( inited >= 0 )
    inited = CQueryCscPropertyInfoTask::_CoInitFlags();
LABEL_31:
  v19[4] = 0;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v19);
  return inited;
}
