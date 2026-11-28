/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@333ABU?$_tlgWrapperByVal@$00@@@Z @ 0x103CC1ED
 * Callers:
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QBEXJPBGIPAK1_N@Z @ 0x103CC35B (-ReportFailure_@CCriticalFailureTelemetry@@QBEXJPBGIPAK1_N@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        const WCHAR **a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v12; // edx
  _BYTE v14[32]; // [esp+Ch] [ebp-84h] BYREF
  int v15; // [esp+2Ch] [ebp-64h]
  int v16; // [esp+30h] [ebp-60h]
  int v17; // [esp+34h] [ebp-5Ch]
  int v18; // [esp+38h] [ebp-58h]
  const WCHAR *v19[20]; // [esp+3Ch] [ebp-54h] BYREF

  v19[16] = a10;
  v19[12] = a9;
  v12 = *a6;
  v19[17] = 0;
  v19[19] = 0;
  v19[13] = 0;
  v19[15] = 0;
  v19[8] = a8;
  v19[9] = 0;
  v19[11] = 0;
  v19[5] = 0;
  v19[7] = 0;
  v19[18] = (const WCHAR *)1;
  v19[14] = (const WCHAR *)4;
  v19[10] = (const WCHAR *)4;
  v19[4] = a7;
  v19[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v19, v12);
  v15 = a5;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
