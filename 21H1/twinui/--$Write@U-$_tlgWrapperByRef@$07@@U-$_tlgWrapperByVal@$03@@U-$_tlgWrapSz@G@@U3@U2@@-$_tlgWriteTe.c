/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@54@Z @ 0x1025C2D1
 * Callers:
 *     ?StartActivity@Launch@SingleViewExperienceTelemetry@@QAEXPBG0PAX@Z @ 0x1025DD88 (-StartActivity@Launch@SingleViewExperienceTelemetry@@QAEXPBG0PAX@Z.c)
 *     ?StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXPBG0I@Z @ 0x1025DE2C (-StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXPBG0I@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR *a9)
{
  const WCHAR *v9; // edx
  _BYTE v13[32]; // [esp+14h] [ebp-74h] BYREF
  int v14; // [esp+34h] [ebp-54h]
  int v15; // [esp+38h] [ebp-50h]
  int v16; // [esp+3Ch] [ebp-4Ch]
  int v17; // [esp+40h] [ebp-48h]
  int v18; // [esp+44h] [ebp-44h]
  int v19; // [esp+48h] [ebp-40h]
  int v20; // [esp+4Ch] [ebp-3Ch]
  int v21; // [esp+50h] [ebp-38h]
  const WCHAR *v22; // [esp+54h] [ebp-34h] BYREF
  const WCHAR *v23[8]; // [esp+64h] [ebp-24h] BYREF

  v23[5] = 0;
  v23[7] = 0;
  v9 = *a8;
  v23[4] = a9;
  v23[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v23, v9);
  _tlgCreate1Sz<unsigned short>(&v22, *a7);
  v18 = a6;
  v19 = 0;
  v20 = 4;
  v21 = 0;
  v14 = *a5;
  v15 = 0;
  v16 = 8;
  v17 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
}
