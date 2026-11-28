/*
 * XREFs of ?IndexOf@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAUIPickerFileType@Pickers@Storage@5@PAIPAE@Z @ 0x10332530
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 *     ?IndexOfInternal@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIPickerFileType@Pickers@Storage@5@IPAU6785@PAIPAE@Z @ 0x1033267B (-IndexOfInternal@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicat.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::IndexOf(
        RTL_SRWLOCK *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v4; // edx
  int v5; // ebx
  int v6; // edi
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  PVOID Ptr; // eax
  void *v10; // ecx
  char *v11; // eax
  _DWORD *v12; // esi
  char *v14; // [esp+18h] [ebp-18h]
  void *v15; // [esp+1Ch] [ebp-14h]
  int v16; // [esp+20h] [ebp-10h]

  v4 = a3;
  v5 = 0;
  v6 = 0;
  v7 = a1 + 10;
  *a3 = 0;
  v15 = 0;
  *a4 = 0;
  v8 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 11);
    v4 = a3;
  }
  v16 = 0;
  Ptr = a1[5].Ptr;
  if ( a1[7].Ptr )
  {
    v10 = operator new[](4 * (_DWORD)Ptr);
    v15 = v10;
    if ( v10 )
    {
      v14 = 0;
      if ( !a1[5].Ptr )
        goto LABEL_15;
      v11 = 0;
      do
      {
        v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
               (_DWORD *)v10 + (_DWORD)v11,
               *((_DWORD *)a1[8].Ptr + (_DWORD)v11));
        if ( v5 < 0 )
          break;
        ++v6;
        v10 = v15;
        v11 = v14 + 1;
        v14 = v11;
      }
      while ( v11 < a1[5].Ptr );
      v7 = a1 + 10;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  else
  {
    v5 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::IndexOfInternal(
           a1[8].Ptr,
           Ptr,
           a2,
           v4,
           a4);
  }
  v16 = v5;
LABEL_15:
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
  }
  if ( v5 < 0 )
  {
    v12 = v15;
  }
  else
  {
    if ( !v6 )
      goto LABEL_26;
    v12 = v15;
    v5 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::IndexOfInternal(
           v15,
           v6,
           a2,
           a3,
           a4);
    v16 = v5;
  }
  if ( v6 )
  {
    do
    {
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v12++);
      --v6;
    }
    while ( v6 );
    v5 = v16;
  }
LABEL_26:
  operator delete[](v15);
  return v5;
}
