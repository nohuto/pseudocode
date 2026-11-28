/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x1804217F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180037324 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18042305C (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

CreateObject *__fastcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  GUID *v8; // rdx
  bool v9; // al
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ebx
  HRESULT Instance; // eax
  _BYTE v15[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v16[24]; // [rsp+50h] [rbp-58h] BYREF
  int v17; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *ppv = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(v15, "CreateObject");
  ++*((_QWORD *)this + 2);
  v8 = &`CreateObjectHandler::IsApproved'::`2'::s_rgclsidApproved;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= 0xA )
      break;
    v11 = **(_QWORD **)&v8->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(*(_QWORD *)&v8->Data1 + 8LL) - *(_QWORD *)a2->Data4;
    v9 = v11 == 0;
    ++v10;
    v8 = (GUID *)((char *)v8 + 8);
  }
  while ( !v9 );
  if ( v9 )
  {
    ++*((_QWORD *)this + 3);
    Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
    v12 = Instance;
    if ( Instance >= 0 )
    {
      if ( v17 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)Instance);
      if ( v17 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
    }
  }
  else
  {
    if ( v17 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
    v12 = -2147024891;
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
  return (CreateObject *)v12;
}
