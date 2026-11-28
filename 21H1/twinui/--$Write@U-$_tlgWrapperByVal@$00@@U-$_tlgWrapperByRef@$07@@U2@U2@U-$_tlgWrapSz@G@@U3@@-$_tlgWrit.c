/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@44ABU?$_tlgWrapSz@G@@5@Z @ 0x103F4DCC
 * Callers:
 *     ??$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4A24 (--$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4AEF (--$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        int *a7,
        int *a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  _BYTE v13[32]; // [esp+Ch] [ebp-84h] BYREF
  int v14; // [esp+2Ch] [ebp-64h]
  int v15; // [esp+30h] [ebp-60h]
  int v16; // [esp+34h] [ebp-5Ch]
  int v17; // [esp+38h] [ebp-58h]
  int v18; // [esp+3Ch] [ebp-54h]
  int v19; // [esp+40h] [ebp-50h]
  int v20; // [esp+44h] [ebp-4Ch]
  int v21; // [esp+48h] [ebp-48h]
  int v22; // [esp+4Ch] [ebp-44h]
  int v23; // [esp+50h] [ebp-40h]
  int v24; // [esp+54h] [ebp-3Ch]
  int v25; // [esp+58h] [ebp-38h]
  int v26; // [esp+5Ch] [ebp-34h]
  int v27; // [esp+60h] [ebp-30h]
  int v28; // [esp+64h] [ebp-2Ch]
  int v29; // [esp+68h] [ebp-28h]
  const WCHAR *v30; // [esp+6Ch] [ebp-24h] BYREF
  const WCHAR *v31; // [esp+7Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v31, *a10);
  _tlgCreate1Sz<unsigned short>(&v30, *a9);
  v27 = 0;
  v26 = *a8;
  v28 = 8;
  v29 = 0;
  v23 = 0;
  v22 = *a7;
  v24 = 8;
  v25 = 0;
  v19 = 0;
  v18 = *a6;
  v14 = a5;
  v20 = 8;
  v21 = 0;
  v15 = 0;
  v16 = 1;
  v17 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v13);
}
