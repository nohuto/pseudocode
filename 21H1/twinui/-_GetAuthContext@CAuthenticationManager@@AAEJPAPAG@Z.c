/*
 * XREFs of ?_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z @ 0x10202680
 * Callers:
 *     _lambda_08fad82e4b6bccc95efd20595c279311_::operator() @ 0x10200DC3 (_lambda_08fad82e4b6bccc95efd20595c279311_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z @ 0x101FFC47 (--$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundatio.c)
 *     ??$BlockOnCompletionAndGetResults@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUserIdentity@2345@@@YGJPAU?$IAsyncOperation@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101FFF01 (--$BlockOnCompletionAndGetResults@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUs.c)
 *     ?Make@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@SGJABU?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@2345@PAPAV12345@@Z @ 0x10201E53 (-Make@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Defa.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AAEJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PAPAG@Z @ 0x1020285E (-_GetTicketFromUserId@CAuthenticationManager@@AAEJV-$ComPtr@UIUserIdentity@OnlineId@Authenticati.c)
 *     ?_LoadRequest@CAuthenticationManager@@AAEJXZ @ 0x102029BF (-_LoadRequest@CAuthenticationManager@@AAEJXZ.c)
 */

int __thiscall CAuthenticationManager::_GetAuthContext(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  HSTRING v3; // esi
  int Request; // edi
  int v5; // ecx
  int v6; // ecx
  RTL_SRWLOCK *v7; // esi
  int v8; // ebx
  CAuthenticationManager *v9; // esi
  RTL_SRWLOCK *v10; // ebx
  int v12; // [esp-8h] [ebp-48h]
  int v13; // [esp+10h] [ebp-30h] BYREF
  CAuthenticationManager *v14; // [esp+14h] [ebp-2Ch]
  RTL_SRWLOCK *v15; // [esp+18h] [ebp-28h] BYREF
  int v16; // [esp+1Ch] [ebp-24h] BYREF
  _DWORD **v17; // [esp+20h] [ebp-20h] BYREF
  HSTRING string; // [esp+24h] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-18h] BYREF

  *a2 = 0;
  v14 = (CAuthenticationManager *)this;
  v16 = 0;
  v17 = 0;
  v13 = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  v3 = string;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  Request = Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
              &v16,
              (int)v3,
              (int)this);
  if ( Request >= 0 )
  {
    AcquireSRWLockExclusive(this + 7);
    Request = (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v16 + 36))(
                *(_DWORD *)(*(_DWORD *)v16 + 36),
                v16,
                CAuthenticationManager::c_AppId.Data1,
                *(_DWORD *)&CAuthenticationManager::c_AppId.Data2,
                *(_DWORD *)CAuthenticationManager::c_AppId.Data4,
                *(_DWORD *)&CAuthenticationManager::c_AppId.Data4[4]);
    if ( Request >= 0 )
    {
      Request = CAuthenticationManager::_LoadRequest(v14);
      if ( Request >= 0 )
      {
        v15 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
        Request = Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Make(
                    v6,
                    &v15);
        if ( Request >= 0 )
        {
          v7 = v15;
          Request = (*((int (__thiscall **)(_DWORD, RTL_SRWLOCK *, _DWORD))v15->Ptr + 13))(
                      *((_DWORD *)v15->Ptr + 13),
                      v15,
                      *((_DWORD *)v14 + 6));
          if ( Request >= 0 )
          {
            v8 = v16;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
            Request = (*(int (__thiscall **)(_DWORD, int, RTL_SRWLOCK *, int, _DWORD ***))(*(_DWORD *)v8 + 28))(
                        *(_DWORD *)(*(_DWORD *)v8 + 28),
                        v8,
                        v7 + 2,
                        2,
                        &v17);
            if ( Request >= 0 )
            {
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14 + 4);
              Request = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v17)(
                          **v17,
                          v17,
                          &_GUID_00000036_0000_0000_c000_000000000046,
                          (char *)v14 + 16);
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
      }
    }
    v9 = v14;
    v10 = (RTL_SRWLOCK *)((char *)v14 + 28);
    if ( v14 != (CAuthenticationManager *)-28 )
      ReleaseSRWLockExclusive((PSRWLOCK)v14 + 7);
    if ( Request >= 0 )
    {
      Request = BlockOnCompletionAndGetResults<Windows::Security::Authentication::OnlineId::UserIdentity *,Windows::Security::Authentication::OnlineId::IUserIdentity>(
                  v17,
                  &v13,
                  v5);
      AcquireSRWLockExclusive(v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9 + 4);
      if ( Request >= 0 )
      {
        v12 = v13;
        if ( v13 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
        Request = CAuthenticationManager::_GetTicketFromUserId(v12, a2);
      }
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return Request;
}
