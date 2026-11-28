/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@544@Z @ 0x1025C36F
 * Callers:
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z @ 0x1009EC63 (-StartActivity@Hide@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z.c)
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z @ 0x1025DF56 (-StartActivity@Show@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v10; // edx
  _BYTE v14[32]; // [esp+14h] [ebp-84h] BYREF
  int v15; // [esp+34h] [ebp-64h]
  int v16; // [esp+38h] [ebp-60h]
  int v17; // [esp+3Ch] [ebp-5Ch]
  int v18; // [esp+40h] [ebp-58h]
  int v19; // [esp+44h] [ebp-54h]
  int v20; // [esp+48h] [ebp-50h]
  int v21; // [esp+4Ch] [ebp-4Ch]
  int v22; // [esp+50h] [ebp-48h]
  const WCHAR *v23; // [esp+54h] [ebp-44h] BYREF
  const WCHAR *v24[12]; // [esp+64h] [ebp-34h] BYREF

  v24[9] = 0;
  v24[11] = 0;
  v24[5] = 0;
  v24[7] = 0;
  v10 = *a8;
  v24[8] = a10;
  v24[10] = (const WCHAR *)4;
  v24[6] = (const WCHAR *)4;
  v24[4] = a9;
  _tlgCreate1Sz<unsigned short>(v24, v10);
  _tlgCreate1Sz<unsigned short>(&v23, *a7);
  v19 = a6;
  v20 = 0;
  v15 = *a5;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
