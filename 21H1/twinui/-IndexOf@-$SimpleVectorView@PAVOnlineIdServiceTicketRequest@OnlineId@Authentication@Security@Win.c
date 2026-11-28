/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PAIPAE@Z @ 0x10201A90
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_9b50c486a0b9ca8015fa3add8d6ffc77___lambda_fb76288684d9a25c08e0b4a15bb9c538___ @ 0x1020023A (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1020023A.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,XWinRT::IntVersionTag,0>::IndexOf(
        int a1,
        char a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD v5[4]; // [esp+0h] [ebp-18h] BYREF
  _DWORD v6[2]; // [esp+10h] [ebp-8h] BYREF

  v5[0] = a1;
  *a3 = 0;
  *a4 = 0;
  v6[0] = &a3;
  v6[1] = &a4;
  v5[1] = &a2;
  v5[2] = &a3;
  v5[3] = &a4;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_9b50c486a0b9ca8015fa3add8d6ffc77___lambda_fb76288684d9a25c08e0b4a15bb9c538___(
           (int *)(a1 + 24),
           *(_DWORD *)(a1 + 20),
           (int)v5,
           (int)v6);
}
