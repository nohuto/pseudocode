/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@444@Z @ 0x103963E5
 * Callers:
 *     ??$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z @ 0x1039627A (--$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9)
{
  const WCHAR *v11; // edx
  _BYTE v13[32]; // [esp+Ch] [ebp-74h] BYREF
  const WCHAR *v14[20]; // [esp+2Ch] [ebp-54h] BYREF

  v14[16] = a9;
  v11 = *a5;
  v14[12] = a8;
  v14[18] = (const WCHAR *)4;
  v14[14] = (const WCHAR *)4;
  v14[8] = a7;
  v14[10] = (const WCHAR *)4;
  v14[6] = (const WCHAR *)4;
  v14[17] = 0;
  v14[19] = 0;
  v14[13] = 0;
  v14[15] = 0;
  v14[9] = 0;
  v14[11] = 0;
  v14[4] = a6;
  v14[5] = 0;
  v14[7] = 0;
  _tlgCreate1Sz<unsigned short>(v14, v11);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
}
