/*
 * XREFs of ?Clear@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x10201440
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?_EraseAll@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@AAEXPAPAPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PAI@Z @ 0x1020261A (-_EraseAll@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-.c)
 *     ?_Free@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@CGXPAPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@I@Z @ 0x10202653 (-_Free@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Def.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Clear(
        RTL_SRWLOCK *a1)
{
  int v1; // edi
  bool v2; // zf
  RTL_SRWLOCK *v3; // ebx
  int v4; // ecx
  FullscreenCXHExperienceManagerBase *v5; // ecx
  int v7; // [esp+Ch] [ebp-10h]
  void *Block; // [esp+10h] [ebp-Ch] BYREF
  int v9; // [esp+14h] [ebp-8h] BYREF
  char v10; // [esp+1Bh] [ebp-1h] BYREF

  v1 = 0;
  v2 = a1[10].Ptr == (PVOID)1;
  v3 = a1 + 11;
  Block = 0;
  v9 = 0;
  if ( v2 )
  {
    if ( !v3->Ptr )
      v3->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 11);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v10);
  v7 = *(_DWORD *)(v4 + 20);
  Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::_EraseAll(
    &Block,
    &v9);
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      v3->Ptr = (char *)v3->Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v3);
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::_Free(Block);
  if ( v7 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v5);
  return v1;
}
