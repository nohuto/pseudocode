/*
 * XREFs of ?SetAt@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAUIStorageFolder@Storage@5@@Z @ 0x102024C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::SetAt(
        int a1,
        unsigned int a2,
        int a3)
{
  int v3; // ebx
  _DWORD *v4; // eax
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v9; // edi
  FullscreenCXHExperienceManagerBase *v10; // ecx
  rsize_t v12; // [esp-20h] [ebp-38h]
  rsize_t v13; // [esp-14h] [ebp-2Ch]
  int Destination; // [esp+4h] [ebp-14h] BYREF
  int v15; // [esp+8h] [ebp-10h]
  int v16; // [esp+Ch] [ebp-Ch] BYREF
  int v17; // [esp+10h] [ebp-8h] BYREF
  char v18; // [esp+17h] [ebp-1h] BYREF

  v16 = 0;
  v3 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
         &v17,
         a3);
  if ( v3 < 0 )
  {
    v17 = 0;
    goto LABEL_17;
  }
  v4 = (_DWORD *)(a1 + 44);
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    if ( !*v4 )
      *v4 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 44));
  }
  if ( a2 >= *(_DWORD *)(a1 + 20) )
  {
    v3 = -2147483637;
LABEL_11:
    RoOriginateError(v3, 0);
    goto LABEL_13;
  }
  HIDWORD(v13) = *(unsigned __int8 *)(a1 + 53);
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v18);
  v5 = *(_DWORD *)(a1 + 32);
  v3 = 0;
  v15 = 4 * v6;
  HIDWORD(v12) = 4 * v6 + v5;
  LODWORD(v12) = 4;
  if ( _memmove_s(&Destination, v12, (const void *const)4, v13) )
  {
    v3 = -2147418113;
    goto LABEL_11;
  }
  v7 = *(_DWORD *)(a1 + 32);
  v8 = v17;
  v17 = 0;
  *(_DWORD *)(v15 + v7) = v8;
  ++*(_DWORD *)(a1 + 48);
  v9 = Destination;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
  v16 = v9;
LABEL_13:
  if ( a1 != -40 )
  {
    if ( *(_DWORD *)(a1 + 40) == 1 )
      *(_DWORD *)(a1 + 44) += &_ImageBase;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 44));
  }
LABEL_17:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
  if ( v3 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v10);
  return v3;
}
