/*
 * XREFs of ?get_Size@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x10202BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::get_Size(
        RTL_SRWLOCK *a1,
        PVOID *a2)
{
  RTL_SRWLOCK *v2; // ecx

  v2 = a1 + 11;
  *a2 = 0;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v2->Ptr >= 0 )
      ++v2->Ptr;
  }
  else
  {
    AcquireSRWLockShared(v2);
  }
  *a2 = a1[5].Ptr;
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      --a1[11].Ptr;
    else
      ReleaseSRWLockShared(a1 + 11);
  }
  return 0;
}
