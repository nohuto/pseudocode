/*
 * XREFs of ?Clear@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x1032FE70
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_EraseAll@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AAEXPAPAPAUIStorageFolder@Storage@5@PAI@Z @ 0x10339F77 (-_EraseAll@-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageFo.c)
 *     ?_Free@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@CGXPAPAUIPickerFileType@Pickers@Storage@5@I@Z @ 0x10339FB0 (-_Free@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIPick.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::Clear(
        RTL_SRWLOCK *a1)
{
  int v1; // edi
  RTL_SRWLOCK *v2; // ebx
  int v3; // ecx
  FullscreenCXHExperienceManagerBase *v4; // ecx
  int v6; // [esp+10h] [ebp-20h]
  void *Block; // [esp+18h] [ebp-18h] BYREF
  int v8; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v9[9]; // [esp+23h] [ebp-Dh] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v1 = 0;
  Block = 0;
  v8 = 0;
  v2 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( !v2->Ptr )
      v2->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 11);
  }
  v10 = 0;
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v9);
  v6 = *(_DWORD *)(v3 + 20);
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_EraseAll(
    &Block,
    &v8);
  v10 = -1;
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      v2->Ptr = (char *)v2->Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v2);
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::_Free(Block);
  if ( v6 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v4);
  return v1;
}
