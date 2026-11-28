/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x102020F5
 * Callers:
 *     ?RemoveAt@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x102020C0 (-RemoveAt@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$.c)
 *     ?RemoveAtEnd@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x102020E0 (-RemoveAtEnd@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x10202397 (-ResizeStorage@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::RemoveAtInternal(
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
  char *v13; // eax
  char *v14; // ecx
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
        v13 = (char *)(v12 - v12 / 3);
        v14 = (char *)(v12 - 1);
        if ( v14 >= v13 )
          v14 = v13;
        v4 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::ResizeStorage(v14);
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
