/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@344@Z @ 0x10345C55
 * Callers:
 *     ??$QuietHoursFullScreenProcess@PBGHAA_NAAPBGAAKAAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX$$QAPBG$$QAHAA_NAAPBGAAK4@Z @ 0x100CB44B (--$QuietHoursFullScreenProcess@PBGHAA_NAAPBGAAKAAK@OnRudeWindowStateChange@QuietHoursServiceTrac.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6,
        const WCHAR *a7,
        const WCHAR **a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v11; // edx
  const WCHAR *v12; // edx
  _BYTE v15[32]; // [esp+10h] [ebp-84h] BYREF
  const WCHAR *v16[12]; // [esp+30h] [ebp-64h] BYREF
  const WCHAR *v17[12]; // [esp+60h] [ebp-34h] BYREF

  v17[9] = 0;
  v17[11] = 0;
  v17[5] = 0;
  v17[7] = 0;
  v17[8] = a10;
  v11 = *a8;
  v17[10] = (const WCHAR *)4;
  v17[6] = (const WCHAR *)4;
  v17[4] = a9;
  _tlgCreate1Sz<unsigned short>(v17, v11);
  v12 = *a5;
  v16[8] = a7;
  v16[9] = 0;
  v16[11] = 0;
  v16[5] = 0;
  v16[7] = 0;
  v16[10] = (const WCHAR *)1;
  v16[4] = a6;
  v16[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v16, v12);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v15);
}
