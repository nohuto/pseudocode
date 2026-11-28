/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x1033854D
 * Callers:
 *     ?RemoveAt@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x103383A0 (-RemoveAt@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIP.c)
 *     ?RemoveAtEnd@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x103383E0 (-RemoveAtEnd@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PA.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10338959 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Int_ea_10338959.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        unsigned int a2,
        char a3)
{
  RTL_SRWLOCK *v4; // esi
  RTL_SRWLOCK *v5; // eax
  PVOID Ptr; // eax
  unsigned int v7; // ecx
  int v8; // edi
  int v9; // edx
  int v10; // ecx
  int v11; // edi
  char *v12; // edx
  unsigned int v13; // edi
  char *v14; // eax
  FullscreenCXHExperienceManagerBase *v15; // ecx
  rsize_t v17; // [esp-Ch] [ebp-3Ch]
  rsize_t v18; // [esp+0h] [ebp-30h]
  int v19; // [esp+14h] [ebp-1Ch]
  unsigned int v20; // [esp+18h] [ebp-18h]
  int v21; // [esp+1Ch] [ebp-14h] BYREF
  char v22[9]; // [esp+23h] [ebp-Dh] BYREF
  int v23; // [esp+2Ch] [ebp-4h]

  v21 = 0;
  v4 = this + 10;
  v23 = 0;
  v5 = this + 11;
  if ( this[10].Ptr == (PVOID)1 )
  {
    if ( !v5->Ptr )
      v5->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 11);
  }
  LOBYTE(v23) = 1;
  Ptr = this[5].Ptr;
  v7 = (unsigned int)Ptr - 1;
  if ( !a3 )
    v7 = a2;
  v20 = v7;
  if ( v7 < (unsigned int)Ptr )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v22);
    v19 = v9;
    v11 = *((_DWORD *)this[8].Ptr + v10);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v21);
    v12 = (char *)this[5].Ptr;
    v21 = v11;
    if ( v20 < (unsigned int)(v12 - 1)
      && (HIDWORD(v17) = (char *)this[8].Ptr + 4 * v20 + 4,
          LODWORD(v17) = 4 * (_DWORD)&v12[-v20] - 4,
          _memmove_s((char *)this[8].Ptr + 4 * v20, v17, (const void *const)v17, v18)) )
    {
      v8 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v13 = (unsigned int)this[6].Ptr;
      ++this[12].Ptr;
      if ( --this[5].Ptr >= (PVOID)(v13 / 3) )
      {
        v8 = v19;
      }
      else
      {
        v14 = (char *)(v13 - 1);
        if ( v13 - 1 >= v13 - v13 / 3 )
          v14 = (char *)(v13 - v13 / 3);
        v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::ResizeStorage(v14);
      }
    }
  }
  else
  {
    v8 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  LOBYTE(v23) = 0;
  if ( v4 )
  {
    if ( v4->Ptr == (PVOID)1 )
      v4[1].Ptr = (char *)v4[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v4 + 1);
  }
  v23 = 2;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v21);
  v23 = -1;
  if ( v8 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v15);
  return v8;
}
