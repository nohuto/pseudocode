/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AAEJIPAUIPickerFileType@Pickers@Storage@5@_N@Z @ 0x10332EA1
 * Callers:
 *     ?Append@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAUIPickerFileType@Pickers@Storage@5@@Z @ 0x1032F3A0 (-Append@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIPic.c)
 *     ?InsertAt@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAUIPickerFileType@Pickers@Storage@5@@Z @ 0x10332D00 (-InsertAt@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIP.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10338959 (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Int_ea_10338959.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::InsertAtInternal(
        FullscreenCXHExperienceManagerBase *this,
        unsigned int a2,
        int a3,
        char a4)
{
  int v4; // eax
  int v5; // ebx
  int v6; // edi
  FullscreenCXHExperienceManagerBase *v7; // edx
  RTL_SRWLOCK *v8; // esi
  _DWORD *v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  FullscreenCXHExperienceManagerBase *v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  rsize_t v19; // [esp-Ch] [ebp-3Ch]
  rsize_t v20; // [esp+0h] [ebp-30h]
  int v21; // [esp+14h] [ebp-1Ch] BYREF
  FullscreenCXHExperienceManagerBase *v22; // [esp+18h] [ebp-18h]
  unsigned int v23; // [esp+1Ch] [ebp-14h]
  char v24[9]; // [esp+23h] [ebp-Dh] BYREF
  int v25; // [esp+2Ch] [ebp-4h]

  v22 = this;
  v4 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
         &v21,
         a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v21;
  }
  else
  {
    v6 = 0;
    v21 = 0;
  }
  v25 = 0;
  if ( v4 < 0 )
    goto LABEL_32;
  v7 = v22;
  v8 = (RTL_SRWLOCK *)((char *)v22 + 40);
  v9 = (_DWORD *)((char *)v22 + 44);
  if ( *((_DWORD *)v22 + 10) == 1 )
  {
    if ( !*v9 )
      *v9 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v22 + 11);
    v7 = v22;
  }
  LOBYTE(v25) = 1;
  v10 = *((_DWORD *)v7 + 5);
  v11 = v10;
  v23 = v10;
  if ( !a4 )
  {
    v10 = a2;
    v23 = a2;
  }
  if ( v10 <= v11 )
  {
    if ( v11 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v24);
      v5 = 0;
      if ( (unsigned int)(*((_DWORD *)v12 + 5) + 1) > *((_DWORD *)v12 + 6) )
      {
        v14 = *((_DWORD *)v12 + 6);
        v15 = v14 + (v14 >> 1);
        v16 = v14 + 1;
        if ( v16 <= v15 )
          v16 = v15;
        v5 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::ResizeStorage(v16);
        if ( v5 < 0 )
          goto LABEL_26;
        v12 = v22;
        v13 = v23;
      }
      if ( v13 < *((_DWORD *)v12 + 5) )
      {
        HIDWORD(v19) = *((_DWORD *)v12 + 8) + 4 * v13;
        LODWORD(v19) = 4 * (*((_DWORD *)v12 + 6) - v23) - 4;
        if ( _memmove_s(
               (void *const)(HIDWORD(v19) + 4),
               v19,
               (const void *const)(4 * (*((_DWORD *)v12 + 5) - v23)),
               v20) )
        {
          v5 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v13 = v23;
        v12 = v22;
      }
      if ( v5 >= 0 )
      {
        v17 = *((_DWORD *)v12 + 8);
        v21 = 0;
        *(_DWORD *)(v17 + 4 * v13) = v6;
        ++*((_DWORD *)v12 + 5);
        ++*((_DWORD *)v12 + 12);
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_26:
  LOBYTE(v25) = 0;
  if ( v8 )
  {
    if ( v8->Ptr == (PVOID)1 )
      v8[1].Ptr = (char *)v8[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v8 + 1);
  }
  if ( v5 >= 0 )
    v5 = FullscreenCXHExperienceManagerBase::v_SetActive(v22);
LABEL_32:
  v25 = 2;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v21);
  return v5;
}
