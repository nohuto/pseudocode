/*
 * XREFs of ATL_DllMain @ 0x1800ACA40
 * Callers:
 *     DllMain @ 0x18012435C (DllMain.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18008F3A8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     TlgRegisterAggregateProviderEx @ 0x1800ABAC0 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800ACD24 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x1800ACE8C (LookUpTableFlushComplete.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800B4FE8 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801DD1FC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  const struct wil::FailureInfo *v4; // rdx
  __int64 v5; // rcx
  REGHANDLE v6; // rcx
  struct ATL::_ATL_MODULE *v7; // rcx
  PTP_TIMER *v8; // rdi
  __int64 v9; // rcx
  __int64 *v10; // rdx
  REGHANDLE v11; // rcx
  _TP_TIMER *v12; // rcx
  REGHANDLE v13; // rcx
  _TP_TIMER *v14; // rcx
  HANDLE ProcessHeap; // rax
  _OWORD v17[9]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_180702268 = (__int64)&ATL::GUID_ATLVer30;
    dword_180702250 = 769;
    v2 = ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1);
    v3 = (unsigned int)dword_180702290;
    if ( v2 >= 0 )
      v3 = 1LL;
    dword_180702290 = v3;
    if ( !wil::ProcessShutdownInProgress((wil *)v3) )
      TlgRegisterAggregateProviderEx(v5);
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
    {
      memset(v17, 0, sizeof(v17));
      wil::details::WilFailFast((wil::details *)v17, v4);
    }
    wil::details::g_pfnTelemetryCallback = (void (*)(bool, const struct wil::FailureInfo *))FileExplorerErrorFallback::FallbackTelemetryCallback;
  }
  else if ( !(_DWORD)a2 )
  {
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1806FE210 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v8 = 0LL;
      AcquireSRWLockExclusive(&stru_180702F90);
      v9 = qword_180702F98;
      v10 = &qword_180702F98;
      if ( qword_180702F98 )
      {
        while ( *(int **)(v9 + 328) != &dword_1806FE1E8 )
        {
          v10 = (__int64 *)(v9 + 336);
          v9 = *(_QWORD *)(v9 + 336);
          if ( !v9 )
            goto LABEL_18;
        }
        v8 = (PTP_TIMER *)v9;
        *v10 = *(_QWORD *)(v9 + 336);
        LookUpTableFlushComplete(v9, v10, &dword_1806FE1E8);
        if ( !qword_180702F98 )
        {
          v11 = qword_1806FE350;
          qword_1806FE350 = 0LL;
          dword_1806FE330 = 0;
          EventUnregister(v11);
        }
      }
LABEL_18:
      ReleaseSRWLockExclusive(&stru_180702F90);
      if ( v8 )
      {
        v12 = v8[43];
        if ( v12 )
        {
          SetThreadpoolTimer(v12, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v8[43], 1);
          CloseThreadpoolTimer(v8[43]);
          v8[43] = 0LL;
        }
      }
      v13 = RegHandle;
      RegHandle = 0LL;
      dword_1806FE1E8 = 0;
      EventUnregister(v13);
      if ( v8 )
      {
        v14 = v8[43];
        if ( v14 )
        {
          SetThreadpoolTimer(v14, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v8[43], 1);
          CloseThreadpoolTimer(v8[43]);
          v8[43] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
    }
    else
    {
      v6 = RegHandle;
      RegHandle = 0LL;
      dword_1806FE1E8 = 0;
      EventUnregister(v6);
    }
    ATL::AtlModuleTerm(v7);
  }
  return 1LL;
}
