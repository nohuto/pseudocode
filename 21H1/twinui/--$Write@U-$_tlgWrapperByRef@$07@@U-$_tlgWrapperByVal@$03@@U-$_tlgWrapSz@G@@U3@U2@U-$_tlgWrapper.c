/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@U?$_tlgWrapperByVal@$00@@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@54ABU?$_tlgWrapperByVal@$00@@66@Z @ 0x1025C42D
 * Callers:
 *     ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0I_N11@Z @ 0x1025E0D3 (-StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0I_N11@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR *a9,
        const WCHAR *a10,
        const WCHAR *a11,
        const WCHAR *a12)
{
  const WCHAR *v12; // edx
  _BYTE v16[32]; // [esp+14h] [ebp-A4h] BYREF
  int v17; // [esp+34h] [ebp-84h]
  int v18; // [esp+38h] [ebp-80h]
  int v19; // [esp+3Ch] [ebp-7Ch]
  int v20; // [esp+40h] [ebp-78h]
  int v21; // [esp+44h] [ebp-74h]
  int v22; // [esp+48h] [ebp-70h]
  int v23; // [esp+4Ch] [ebp-6Ch]
  int v24; // [esp+50h] [ebp-68h]
  const WCHAR *v25; // [esp+54h] [ebp-64h] BYREF
  const WCHAR *v26[20]; // [esp+64h] [ebp-54h] BYREF

  v26[17] = 0;
  v26[19] = 0;
  v26[13] = 0;
  v26[15] = 0;
  v26[9] = 0;
  v26[16] = a12;
  v12 = *a8;
  v26[18] = (const WCHAR *)1;
  v26[14] = (const WCHAR *)1;
  v26[10] = (const WCHAR *)1;
  v26[12] = a11;
  v26[8] = a10;
  v26[11] = 0;
  v26[5] = 0;
  v26[7] = 0;
  v26[4] = a9;
  v26[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v26, v12);
  _tlgCreate1Sz<unsigned short>(&v25, *a7);
  v21 = a6;
  v22 = 0;
  v23 = 4;
  v24 = 0;
  v17 = *a5;
  v18 = 0;
  v19 = 8;
  v20 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 0xAu, (PEVENT_DATA_DESCRIPTOR)v16);
}
