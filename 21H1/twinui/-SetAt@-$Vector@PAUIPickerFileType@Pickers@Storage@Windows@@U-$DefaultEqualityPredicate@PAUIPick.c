/*
 * XREFs of ?SetAt@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAUIPickerFileType@Pickers@Storage@5@@Z @ 0x10339010
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::SetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        int a3)
{
  int v3; // eax
  int v4; // ebx
  int v5; // edi
  RTL_SRWLOCK *v6; // ecx
  RTL_SRWLOCK *v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // edi
  FullscreenCXHExperienceManagerBase *v12; // ecx
  rsize_t v14; // [esp-18h] [ebp-4Ch]
  rsize_t v15; // [esp-Ch] [ebp-40h]
  int Destination; // [esp+14h] [ebp-20h] BYREF
  int v17; // [esp+18h] [ebp-1Ch]
  int v18; // [esp+1Ch] [ebp-18h] BYREF
  int v19; // [esp+20h] [ebp-14h] BYREF
  rsize_t SourceSize; // [esp+27h] [ebp-Dh] BYREF
  int v21; // [esp+30h] [ebp-4h]

  v18 = 0;
  v21 = 0;
  v3 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
         &v19,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v19;
  }
  else
  {
    v5 = 0;
    v19 = 0;
  }
  LOBYTE(v21) = 1;
  if ( v3 < 0 )
    goto LABEL_19;
  v6 = a1;
  v7 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 11);
    v6 = a1;
  }
  LOBYTE(v21) = 2;
  if ( a2 >= v6[5].Ptr )
  {
    v4 = -2147483637;
LABEL_13:
    RoOriginateError(v4, 0);
    goto LABEL_15;
  }
  HIDWORD(v15) = BYTE1(v6[13].Ptr);
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&SourceSize);
  v9 = *(_DWORD *)(v8 + 32);
  v4 = 0;
  v17 = 4 * v10;
  HIDWORD(v14) = 4 * v10 + v9;
  LODWORD(v14) = 4;
  if ( _memmove_s(&Destination, v14, (const void *const)4, v15) )
  {
    v4 = -2147418113;
    goto LABEL_13;
  }
  v19 = 0;
  *(_DWORD *)((char *)a1[8].Ptr + v17) = v5;
  ++a1[12].Ptr;
  v11 = Destination;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
  v18 = v11;
LABEL_15:
  LOBYTE(v21) = 1;
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      a1[11].Ptr = (char *)a1[11].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(a1 + 11);
  }
LABEL_19:
  LOBYTE(v21) = 3;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
  v21 = 4;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
  v21 = -1;
  if ( v4 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v12);
  return v4;
}
