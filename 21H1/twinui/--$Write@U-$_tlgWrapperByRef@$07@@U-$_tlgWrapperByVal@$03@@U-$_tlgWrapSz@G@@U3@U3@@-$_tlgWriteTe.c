/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@55@Z @ 0x1025AF25
 * Callers:
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QAEXPBG00@Z @ 0x1025B722 (-StartActivity@Reactivate@SingleViewExperienceTelemetry@@QAEXPBG00@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9)
{
  _BYTE v12[32]; // [esp+18h] [ebp-74h] BYREF
  int v13; // [esp+38h] [ebp-54h]
  int v14; // [esp+3Ch] [ebp-50h]
  int v15; // [esp+40h] [ebp-4Ch]
  int v16; // [esp+44h] [ebp-48h]
  int v17; // [esp+48h] [ebp-44h]
  int v18; // [esp+4Ch] [ebp-40h]
  int v19; // [esp+50h] [ebp-3Ch]
  int v20; // [esp+54h] [ebp-38h]
  const WCHAR *v21; // [esp+58h] [ebp-34h] BYREF
  const WCHAR *v22; // [esp+68h] [ebp-24h] BYREF
  const WCHAR *v23; // [esp+78h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v23, *a9);
  _tlgCreate1Sz<unsigned short>(&v22, *a8);
  _tlgCreate1Sz<unsigned short>(&v21, *a7);
  v17 = a6;
  v18 = 0;
  v19 = 4;
  v20 = 0;
  v13 = *a5;
  v14 = 0;
  v15 = 8;
  v16 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, RelatedActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
}
