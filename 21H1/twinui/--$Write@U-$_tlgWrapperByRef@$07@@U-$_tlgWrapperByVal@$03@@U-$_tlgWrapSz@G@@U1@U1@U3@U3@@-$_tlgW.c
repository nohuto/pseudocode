/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@3355@Z @ 0x1033FB96
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z @ 0x103413BB (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x103414A3 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11)
{
  const WCHAR *v11; // edx
  const WCHAR *v12; // eax
  _BYTE v16[32]; // [esp+18h] [ebp-94h] BYREF
  int v17; // [esp+38h] [ebp-74h]
  int v18; // [esp+3Ch] [ebp-70h]
  int v19; // [esp+40h] [ebp-6Ch]
  int v20; // [esp+44h] [ebp-68h]
  int v21; // [esp+48h] [ebp-64h]
  int v22; // [esp+4Ch] [ebp-60h]
  int v23; // [esp+50h] [ebp-5Ch]
  int v24; // [esp+54h] [ebp-58h]
  const WCHAR *v25[12]; // [esp+58h] [ebp-54h] BYREF
  const WCHAR *v26; // [esp+88h] [ebp-24h] BYREF
  const WCHAR *v27; // [esp+98h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v27, *a11);
  _tlgCreate1Sz<unsigned short>(&v26, *a10);
  v11 = *a7;
  v25[8] = *a9;
  v25[9] = 0;
  v25[11] = 0;
  v25[5] = 0;
  v12 = *a8;
  v25[7] = 0;
  v25[10] = (const WCHAR *)8;
  v25[4] = v12;
  v25[6] = (const WCHAR *)8;
  _tlgCreate1Sz<unsigned short>(v25, v11);
  v21 = a6;
  v22 = 0;
  v23 = 4;
  v24 = 0;
  v17 = *a5;
  v18 = 0;
  v19 = 8;
  v20 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, RelatedActivityId, 9u, (PEVENT_DATA_DESCRIPTOR)v16);
}
