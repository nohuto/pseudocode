/*
 * XREFs of ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x1801C1E08
 * Callers:
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x1802417F0 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014D87C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x1801C1FE8 (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CreateDiagnosticDataQueryApiSession(
        __int64 a1,
        signed int a2,
        GUID **a3)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  GUID *v10; // rax
  HRESULT Guid; // eax
  unsigned __int32 v12; // ebx
  const struct std::nothrow_t *v13; // rdx
  GUID *v14; // rax
  _BYTE v15[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  signed int v17; // [rsp+58h] [rbp+10h] BYREF
  GUID *pguid; // [rsp+68h] [rbp+20h]

  if ( a2 )
  {
    if ( a3 )
    {
      v17 = 0;
      try
      {
        v7 = Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(
               (Microsoft::Diagnostics::UtcApiManager *)a1,
               (enum tagDdqAccessLevel *)&v17);
        v8 = v7;
        if ( v7 >= 0 )
        {
          if ( v17 && a2 <= v17 )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v15,
              (struct _Mtx_internal_imp_t *)(a1 + 920));
            if ( *(_QWORD *)(a1 + 1000) )
            {
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
              result = 2147942570LL;
            }
            else
            {
              v10 = (GUID *)operator new[](0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
              pguid = v10;
              if ( v10 )
              {
                *v10 = 0LL;
                v10[1].Data1 = 0;
                Guid = CoCreateGuid(pguid);
                v12 = Guid;
                if ( Guid >= 0 )
                {
                  pguid[1].Data1 = a2;
                  v14 = pguid;
                  *a3 = pguid;
                  *(_QWORD *)(a1 + 1000) = v14;
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xEB7,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)Guid);
                  operator delete(pguid, v13);
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
                  result = v12;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xEAF,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
                result = 2147942414LL;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEA2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070005LL);
            result = 2147942405LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEA1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v7);
          result = v8;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xEC3,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                               v9);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
