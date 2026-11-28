/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@45@Z @ 0x1025BEF8
 * Callers:
 *     ??$OnPriorityUnboostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@SingleViewExperienceTelemetry@@SGX$$QAPBG0AAW4PriorityBoostReason@CSingleViewShellExperience@@AA_N$$QAH2@Z @ 0x1009ED56 (--$OnPriorityUnboostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_.c)
 *     ??$OnPriorityBoostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@SingleViewExperienceTelemetry@@SGX$$QAPBG0AAW4PriorityBoostReason@CSingleViewShellExperience@@AA_N$$QAH2@Z @ 0x1025BD9E (--$OnPriorityBoostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v12; // edx
  _BYTE v14[32]; // [esp+Ch] [ebp-84h] BYREF
  const WCHAR *v15; // [esp+2Ch] [ebp-64h] BYREF
  const WCHAR *v16[20]; // [esp+3Ch] [ebp-54h] BYREF

  v16[15] = 0;
  v16[9] = 0;
  v16[11] = 0;
  v16[5] = 0;
  v16[7] = 0;
  v16[16] = a10;
  v12 = *a6;
  v16[17] = 0;
  v16[19] = 0;
  v16[13] = 0;
  v16[12] = a9;
  v16[14] = (const WCHAR *)4;
  v16[8] = a8;
  v16[6] = (const WCHAR *)4;
  v16[18] = (const WCHAR *)1;
  v16[10] = (const WCHAR *)1;
  v16[4] = a7;
  _tlgCreate1Sz<unsigned short>(v16, v12);
  _tlgCreate1Sz<unsigned short>(&v15, *a5);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
