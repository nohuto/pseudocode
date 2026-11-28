/*
 * XREFs of ?ReplaceAll@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIPickerFileType@Pickers@Storage@5@@Z @ 0x10338800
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

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        void *a2,
        int a3)
{
  _DWORD *v3; // edi
  void *v4; // eax
  int v5; // ebx
  FullscreenCXHExperienceManagerBase *v6; // esi
  _DWORD *v7; // eax
  int v8; // ecx
  FullscreenCXHExperienceManagerBase *v9; // ecx
  RTL_SRWLOCK *v10; // edx
  RTL_SRWLOCK *v11; // edx
  FullscreenCXHExperienceManagerBase *Ptr; // eax
  _DWORD *v13; // eax
  size_t v15; // [esp-4h] [ebp-34h]
  FullscreenCXHExperienceManagerBase *v16; // [esp-4h] [ebp-34h]
  _DWORD *v17; // [esp+10h] [ebp-20h]
  _DWORD *v18; // [esp+14h] [ebp-1Ch]
  FullscreenCXHExperienceManagerBase *v19; // [esp+18h] [ebp-18h]
  FullscreenCXHExperienceManagerBase *v20; // [esp+1Ch] [ebp-14h]
  FullscreenCXHExperienceManagerBase *v21; // [esp+1Ch] [ebp-14h]
  char v22[9]; // [esp+23h] [ebp-Dh] BYREF
  int v23; // [esp+2Ch] [ebp-4h]
  int v24; // [esp+40h] [ebp+10h]

  v3 = 0;
  v4 = 0;
  v18 = 0;
  v19 = 0;
  if ( a2 )
  {
    LODWORD(v15) = 4 * (_DWORD)a2;
    v3 = _malloc(v15);
    v18 = v3;
    if ( !v3 )
      return -2147024882;
    v4 = a2;
    v19 = (FullscreenCXHExperienceManagerBase *)a2;
  }
  v6 = 0;
  v20 = 0;
  if ( v4 )
  {
    v7 = v3;
    v8 = a3 - (_DWORD)v3;
    v17 = v3;
    v24 = a3 - (_DWORD)v3;
    while ( 1 )
    {
      v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
             v7,
             *(_DWORD *)((char *)v7 + v8));
      if ( v5 < 0 )
        break;
      v6 = (FullscreenCXHExperienceManagerBase *)((char *)v6 + 1);
      v8 = v24;
      v7 = v17 + 1;
      v20 = v6;
      ++v17;
      if ( v6 >= v19 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    v10 = a1 + 11;
    if ( a1[10].Ptr == (PVOID)1 )
    {
      if ( !v10->Ptr )
        v10->Ptr = (PVOID)-268435456;
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 11);
    }
    v23 = 0;
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v22);
    Ptr = (FullscreenCXHExperienceManagerBase *)a1[5].Ptr;
    v9 = v20;
    a1[7].Ptr = 0;
    ++a1[12].Ptr;
    v21 = Ptr;
    a1[6].Ptr = v19;
    v13 = a1[8].Ptr;
    v23 = -1;
    a1[8].Ptr = v3;
    v3 = v13;
    a1[5].Ptr = v9;
    v5 = 0;
    v18 = v13;
    if ( a1 != (RTL_SRWLOCK *)-40 )
    {
      if ( a1[10].Ptr == (PVOID)1 )
        v11->Ptr = (char *)v11->Ptr + (unsigned int)&_ImageBase;
      else
        ReleaseSRWLockExclusive(v11);
      v5 = 0;
    }
    v6 = v21;
  }
  if ( v3 )
  {
    if ( v6 )
    {
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v3++);
        v6 = (FullscreenCXHExperienceManagerBase *)((char *)v6 - 1);
      }
      while ( v6 );
      v3 = v18;
    }
    _free(v3);
    v9 = v16;
  }
  if ( v5 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v9);
  return v5;
}
