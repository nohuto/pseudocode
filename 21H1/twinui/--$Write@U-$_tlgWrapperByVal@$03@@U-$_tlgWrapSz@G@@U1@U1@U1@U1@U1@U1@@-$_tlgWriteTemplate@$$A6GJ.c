/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@333333@Z @ 0x103855F1
 * Callers:
 *     ?SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x10386B88 (-SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapCompo.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        const WCHAR **a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10,
        const WCHAR *a11,
        const WCHAR *a12)
{
  const WCHAR *v14; // edx
  _BYTE v16[32]; // [esp+Ch] [ebp-A4h] BYREF
  int v17; // [esp+2Ch] [ebp-84h]
  int v18; // [esp+30h] [ebp-80h]
  int v19; // [esp+34h] [ebp-7Ch]
  int v20; // [esp+38h] [ebp-78h]
  const WCHAR *v21[28]; // [esp+3Ch] [ebp-74h] BYREF

  v21[24] = a12;
  v21[20] = a11;
  v21[16] = a10;
  v21[12] = a9;
  v14 = *a6;
  v21[25] = 0;
  v21[27] = 0;
  v21[21] = 0;
  v21[23] = 0;
  v21[17] = 0;
  v21[19] = 0;
  v21[13] = 0;
  v21[15] = 0;
  v21[8] = a8;
  v21[9] = 0;
  v21[11] = 0;
  v21[5] = 0;
  v21[7] = 0;
  v21[26] = (const WCHAR *)4;
  v21[22] = (const WCHAR *)4;
  v21[18] = (const WCHAR *)4;
  v21[14] = (const WCHAR *)4;
  v21[10] = (const WCHAR *)4;
  v21[4] = a7;
  v21[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v21, v14);
  v17 = a5;
  v18 = 0;
  v19 = 4;
  v20 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v16);
}
