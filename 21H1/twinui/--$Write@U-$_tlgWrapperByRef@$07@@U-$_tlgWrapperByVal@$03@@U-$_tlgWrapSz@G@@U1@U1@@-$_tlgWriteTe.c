/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@33@Z @ 0x1033FAF4
 * Callers:
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0@Z @ 0x10341803 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWN.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9)
{
  const WCHAR *v9; // eax
  const WCHAR *v11; // edx
  const WCHAR *v12; // eax
  _BYTE v15[32]; // [esp+10h] [ebp-74h] BYREF
  int v16; // [esp+30h] [ebp-54h]
  int v17; // [esp+34h] [ebp-50h]
  int v18; // [esp+38h] [ebp-4Ch]
  int v19; // [esp+3Ch] [ebp-48h]
  int v20; // [esp+40h] [ebp-44h]
  int v21; // [esp+44h] [ebp-40h]
  int v22; // [esp+48h] [ebp-3Ch]
  int v23; // [esp+4Ch] [ebp-38h]
  const WCHAR *v24[12]; // [esp+50h] [ebp-34h] BYREF

  v24[9] = 0;
  v24[11] = 0;
  v24[5] = 0;
  v9 = *a9;
  v24[7] = 0;
  v24[8] = v9;
  v11 = *a7;
  v12 = *a8;
  v24[10] = (const WCHAR *)8;
  v24[6] = (const WCHAR *)8;
  v24[4] = v12;
  _tlgCreate1Sz<unsigned short>(v24, v11);
  v20 = a6;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  v16 = *a5;
  v17 = 0;
  v18 = 8;
  v19 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v15);
}
