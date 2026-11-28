/*
 * XREFs of ?ReplaceAll@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactDisplayInformation@2Contacts@ApplicationModel@5@@Z @ 0x10202250
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     _free @ 0x10126905 (_free.c)
 *     _malloc @ 0x1012690B (_malloc.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        void *a2,
        int a3)
{
  _DWORD *v3; // ebx
  void *v4; // eax
  int v5; // edi
  FullscreenCXHExperienceManagerBase *v6; // esi
  _DWORD *v7; // eax
  int v8; // ecx
  FullscreenCXHExperienceManagerBase *v9; // ecx
  RTL_SRWLOCK *v10; // edx
  RTL_SRWLOCK *v11; // edx
  FullscreenCXHExperienceManagerBase *Ptr; // eax
  _DWORD *v13; // eax
  size_t v15; // [esp-4h] [ebp-24h]
  FullscreenCXHExperienceManagerBase *v16; // [esp-4h] [ebp-24h]
  _DWORD *v17; // [esp+Ch] [ebp-14h]
  _DWORD *v18; // [esp+10h] [ebp-10h]
  FullscreenCXHExperienceManagerBase *v19; // [esp+14h] [ebp-Ch]
  FullscreenCXHExperienceManagerBase *v20; // [esp+18h] [ebp-8h]
  FullscreenCXHExperienceManagerBase *v21; // [esp+18h] [ebp-8h]
  char v22; // [esp+1Fh] [ebp-1h] BYREF
  int v23; // [esp+30h] [ebp+10h]

  v3 = 0;
  v4 = 0;
  v18 = 0;
  v19 = 0;
  if ( a2 )
  {
    LODWORD(v15) = 4 * (_DWORD)a2;
    v3 = malloc(v15);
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
    v23 = a3 - (_DWORD)v3;
    while ( 1 )
    {
      v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
             v7,
             *(_DWORD *)((char *)v7 + v8));
      if ( v5 < 0 )
        break;
      v6 = (FullscreenCXHExperienceManagerBase *)((char *)v6 + 1);
      v8 = v23;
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
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v22);
    Ptr = (FullscreenCXHExperienceManagerBase *)a1[5].Ptr;
    v9 = v20;
    a1[7].Ptr = 0;
    ++a1[12].Ptr;
    v21 = Ptr;
    a1[6].Ptr = v19;
    v13 = a1[8].Ptr;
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
    free(v3);
    v9 = v16;
  }
  if ( v5 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v9);
  return v5;
}
