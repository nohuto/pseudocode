/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactDisplayInformation@2Contacts@ApplicationModel@5@_N@Z @ 0x10201C89
 * Callers:
 *     ?Append@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAUIContactDisplayInformation@2Contacts@ApplicationModel@5@@Z @ 0x10201280 (-Append@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$De.c)
 *     ?InsertAt@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJIPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@@Z @ 0x10201C70 (-InsertAt@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 *     ?ResizeStorage@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10202397 (-ResizeStorage@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows.c)
 */

int __userpurge Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::InsertAtInternal@<eax>(
        RTL_SRWLOCK *a1@<ecx>,
        int a2@<esi>,
        void *a3,
        int a4,
        char a5)
{
  FullscreenCXHExperienceManagerBase *v6; // ecx
  int v7; // edi
  RTL_SRWLOCK *v8; // eax
  PVOID Ptr; // edx
  unsigned int v10; // eax
  PVOID v11; // edx
  char *v12; // eax
  char *v13; // ecx
  int v14; // eax
  rsize_t v16; // [esp-10h] [ebp-24h]
  rsize_t v17; // [esp-4h] [ebp-18h]
  int v18; // [esp+8h] [ebp-Ch] BYREF
  PVOID v19; // [esp+Ch] [ebp-8h]
  char v20; // [esp+13h] [ebp-1h] BYREF

  v7 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
         &v18,
         a4);
  if ( v7 < 0 )
  {
    v18 = 0;
    goto LABEL_30;
  }
  LODWORD(v17) = a2;
  v8 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( !v8->Ptr )
      v8->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 11);
  }
  Ptr = a1[5].Ptr;
  v10 = (unsigned int)Ptr;
  v19 = Ptr;
  if ( !a5 )
  {
    Ptr = a3;
    v19 = a3;
  }
  if ( (unsigned int)Ptr <= v10 )
  {
    if ( v10 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v20);
      v6 = (FullscreenCXHExperienceManagerBase *)a1[6].Ptr;
      v7 = 0;
      if ( (char *)a1[5].Ptr + 1 > (char *)v6 )
      {
        v12 = (char *)v6 + ((unsigned int)v6 >> 1);
        v13 = (char *)v6 + 1;
        if ( v13 <= v12 )
          v13 = v12;
        v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::ResizeStorage(v13);
        if ( v7 < 0 )
          goto LABEL_24;
        v11 = v19;
      }
      if ( v11 < a1[5].Ptr )
      {
        HIDWORD(v16) = (char *)a1[8].Ptr + 4 * (_DWORD)v11;
        LODWORD(v16) = 4 * ((char *)a1[6].Ptr - (char *)v11) - 4;
        if ( _memmove_s(
               (void *const)(HIDWORD(v16) + 4),
               v16,
               (const void *const)(4 * ((char *)a1[5].Ptr - (char *)v11)),
               v17) )
        {
          v7 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v11 = v19;
      }
      if ( v7 >= 0 )
      {
        v6 = (FullscreenCXHExperienceManagerBase *)a1[8].Ptr;
        v14 = v18;
        v18 = 0;
        *((_DWORD *)v6 + (_DWORD)v11) = v14;
        ++a1[5].Ptr;
        ++a1[12].Ptr;
      }
    }
    else
    {
      v7 = -2147024882;
    }
  }
  else
  {
    v7 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_24:
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      a1[11].Ptr = (char *)a1[11].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(a1 + 11);
  }
  if ( v7 >= 0 )
    v7 = FullscreenCXHExperienceManagerBase::v_SetActive(v6);
LABEL_30:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
  return v7;
}
