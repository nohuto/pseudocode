/*
 * XREFs of ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804216B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180037324 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z @ 0x180420E7C (--$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18042305C (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

__int64 __fastcall CreateObjectTaskServer::CreateInstance(
        CreateObjectTaskServer *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  int Object; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  _BYTE v13[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(v13, "CreateObjectHandler");
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( v8 )
      goto LABEL_7;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    Object = Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>((__int64 *)this + 3);
    v7 = Object;
    if ( Object < 0 )
    {
      v10 = (unsigned int)Object;
      v11 = 195LL;
      goto LABEL_11;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( v8 )
    {
LABEL_7:
      v7 = (**v8)(v8, a3, a4);
    }
    else
    {
      *a4 = 0LL;
      v7 = 0;
    }
    if ( (v7 & 0x80000000) == 0 )
    {
      if ( v15 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
      v7 = 0;
      goto LABEL_16;
    }
    v10 = v7;
    v11 = 197LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\createobjecttask.cpp",
      (const char *)v10);
    if ( v15 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
LABEL_16:
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
    return v7;
  }
  v7 = -2147221232;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBD,
    (__int64)"shell\\shell32\\createobjecttask.cpp",
    (const char *)0x80040110LL);
  return v7;
}
