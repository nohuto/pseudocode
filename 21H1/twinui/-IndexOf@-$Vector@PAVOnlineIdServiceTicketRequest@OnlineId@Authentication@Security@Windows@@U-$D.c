/*
 * XREFs of ?IndexOf@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PAIPAE@Z @ 0x10201AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 *     ?IndexOfInternal@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIContactDisplayInformation@2Contacts@ApplicationModel@5@IPAU62785@PAIPAE@Z @ 0x10201C19 (-IndexOfInternal@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windo.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::IndexOf(
        RTL_SRWLOCK *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v4; // edx
  int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  RTL_SRWLOCK *v7; // ecx
  int v8; // edi
  PVOID Ptr; // eax
  void *v10; // ecx
  char *v11; // eax
  _DWORD *v12; // esi
  char *v14; // [esp+14h] [ebp-Ch]
  void *v15; // [esp+18h] [ebp-8h]
  int v16; // [esp+1Ch] [ebp-4h]

  v4 = a3;
  v5 = 0;
  v6 = a1 + 10;
  *a3 = 0;
  *a4 = 0;
  v15 = 0;
  v7 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v7->Ptr >= 0 )
      ++v7->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 11);
    v4 = a3;
  }
  v8 = 0;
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
        v8 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
               (_DWORD *)v10 + (_DWORD)v11,
               *((_DWORD *)a1[8].Ptr + (_DWORD)v11));
        if ( v8 < 0 )
          break;
        ++v5;
        v10 = v15;
        v11 = v14 + 1;
        v14 = v11;
      }
      while ( v11 < a1[5].Ptr );
      v6 = a1 + 10;
    }
    else
    {
      v8 = -2147024882;
    }
  }
  else
  {
    v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::IndexOfInternal(
           a1[8].Ptr,
           Ptr,
           a2,
           v4,
           a4);
  }
  v16 = v8;
LABEL_15:
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v8 < 0 )
  {
    v12 = v15;
  }
  else
  {
    if ( !v5 )
      goto LABEL_26;
    v12 = v15;
    v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::IndexOfInternal(
           v15,
           v5,
           a2,
           a3,
           a4);
    v16 = v8;
  }
  if ( v5 )
  {
    do
    {
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v12++);
      --v5;
    }
    while ( v5 );
    v8 = v16;
  }
LABEL_26:
  operator delete(v15);
  return v8;
}
