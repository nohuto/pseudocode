/*
 * XREFs of ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801D14A4
 * Callers:
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x180243750 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D401C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023F864 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x18023FA1C (-IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ?SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123@@Z @ 0x180271160 (-SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTranscriptConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const struct tagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION *a3)
{
  int ApiSession; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int RpcImpersonationToken; // eax
  unsigned int v9; // ebx
  int IsElevatedAdmin; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v11; // rcx
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-68h] BYREF
  void *v16; // [rsp+28h] [rbp-60h] BYREF
  _DWORD v17[4]; // [rsp+30h] [rbp-58h] BYREF
  char *v18[2]; // [rsp+40h] [rbp-48h] BYREF
  __m128i si128; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v6 = ApiSession;
  if ( ApiSession >= 0 )
  {
    v16 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v5, &v16, v18);
    v9 = RpcImpersonationToken;
    if ( RpcImpersonationToken >= 0 )
    {
      LOBYTE(v15) = 0;
      IsElevatedAdmin = Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(&v16, &v15);
      v12 = IsElevatedAdmin;
      if ( IsElevatedAdmin >= 0 )
      {
        if ( (_BYTE)v15 )
        {
          if ( a3 )
          {
            v17[0] = *(_DWORD *)a3;
            v17[1] = *((_DWORD *)a3 + 1);
            v17[2] = *((_DWORD *)a3 + 2);
            v13 = Microsoft::Diagnostics::EventTranscriptManager::SetEtmConfiguration(
                    v11,
                    (const struct Microsoft::Diagnostics::EventTranscriptManager::EtmConfiguration *)v17);
            v14 = v13;
            if ( v13 >= 0 )
            {
              std::wstring::_Tidy_deallocate(v18);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12B3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v13);
              std::wstring::_Tidy_deallocate(v18);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
              return v14;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12B0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::wstring::_Tidy_deallocate(v18);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
            return 2147942487LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12AE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070005LL);
          std::wstring::_Tidy_deallocate(v18);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
          return 2147942405LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)IsElevatedAdmin);
        std::wstring::_Tidy_deallocate(v18);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
        return v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcImpersonationToken);
      std::wstring::_Tidy_deallocate(v18);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v6;
  }
}
