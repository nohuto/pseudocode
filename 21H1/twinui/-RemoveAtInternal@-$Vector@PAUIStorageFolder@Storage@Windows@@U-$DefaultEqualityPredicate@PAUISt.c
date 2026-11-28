/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x103B286F
 * Callers:
 *     ?RemoveAt@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x103B26C0 (-RemoveAt@-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageFol.c)
 *     ?RemoveAtEnd@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x103B2720 (-RemoveAtEnd@-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorage.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10338959 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Int_ea_10338959.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        unsigned int a2,
        char a3)
{
  int v4; // ebx
  RTL_SRWLOCK *v5; // esi
  RTL_SRWLOCK *v6; // eax
  PVOID Ptr; // eax
  unsigned int v8; // ecx
  int v9; // ecx
  int v10; // edi
  char *v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  FullscreenCXHExperienceManagerBase *v15; // ecx
  rsize_t v17; // [esp-Ch] [ebp-28h]
  rsize_t v18; // [esp+0h] [ebp-1Ch]
  unsigned int v20; // [esp+10h] [ebp-Ch]
  int v21; // [esp+14h] [ebp-8h] BYREF
  char v22; // [esp+1Bh] [ebp-1h] BYREF

  v4 = 0;
  v21 = 0;
  v5 = this + 10;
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
  Ptr = this[5].Ptr;
  v8 = (unsigned int)Ptr - 1;
  if ( !a3 )
    v8 = a2;
  v20 = v8;
  if ( v8 < (unsigned int)Ptr )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v22);
    v10 = *((_DWORD *)this[8].Ptr + v9);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v21);
    v21 = v10;
    v11 = (char *)this[5].Ptr;
    if ( v20 < (unsigned int)(v11 - 1)
      && (HIDWORD(v17) = (char *)this[8].Ptr + 4 * v20 + 4,
          LODWORD(v17) = 4 * (_DWORD)&v11[-v20] - 4,
          _memmove_s((char *)this[8].Ptr + 4 * v20, v17, (const void *const)v17, v18)) )
    {
      v4 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v12 = (unsigned int)this[6].Ptr;
      ++this[12].Ptr;
      if ( --this[5].Ptr < (PVOID)(v12 / 3) )
      {
        v13 = v12 - v12 / 3;
        v14 = v12 - 1;
        if ( v14 >= v13 )
          v14 = v13;
        v4 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::ResizeStorage(
               (int)this,
               v14);
      }
    }
  }
  else
  {
    v4 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( v5 )
  {
    if ( v5->Ptr == (PVOID)1 )
      v5[1].Ptr = (char *)v5[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v5 + 1);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v21);
  if ( v4 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v15);
  return v4;
}
