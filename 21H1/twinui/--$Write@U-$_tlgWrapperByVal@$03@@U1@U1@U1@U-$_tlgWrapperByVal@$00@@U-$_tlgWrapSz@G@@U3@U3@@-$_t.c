/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapSz@G@@55@Z @ 0x10283802
 * Callers:
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z @ 0x102861A9 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        const WCHAR **a10,
        const WCHAR **a11,
        const WCHAR **a12)
{
  _BYTE v15[32]; // [esp+14h] [ebp-A4h] BYREF
  int v16; // [esp+34h] [ebp-84h]
  int v17; // [esp+38h] [ebp-80h]
  int v18; // [esp+3Ch] [ebp-7Ch]
  int v19; // [esp+40h] [ebp-78h]
  int v20; // [esp+44h] [ebp-74h]
  int v21; // [esp+48h] [ebp-70h]
  int v22; // [esp+4Ch] [ebp-6Ch]
  int v23; // [esp+50h] [ebp-68h]
  int v24; // [esp+54h] [ebp-64h]
  int v25; // [esp+58h] [ebp-60h]
  int v26; // [esp+5Ch] [ebp-5Ch]
  int v27; // [esp+60h] [ebp-58h]
  int v28; // [esp+64h] [ebp-54h]
  int v29; // [esp+68h] [ebp-50h]
  int v30; // [esp+6Ch] [ebp-4Ch]
  int v31; // [esp+70h] [ebp-48h]
  int v32; // [esp+74h] [ebp-44h]
  int v33; // [esp+78h] [ebp-40h]
  int v34; // [esp+7Ch] [ebp-3Ch]
  int v35; // [esp+80h] [ebp-38h]
  const WCHAR *v36; // [esp+84h] [ebp-34h] BYREF
  const WCHAR *v37; // [esp+94h] [ebp-24h] BYREF
  const WCHAR *v38; // [esp+A4h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v38, *a12);
  _tlgCreate1Sz<unsigned short>(&v37, *a11);
  _tlgCreate1Sz<unsigned short>(&v36, *a10);
  v32 = a9;
  v28 = a8;
  v24 = a7;
  v20 = a6;
  v16 = a5;
  v33 = 0;
  v34 = 1;
  v35 = 0;
  v29 = 0;
  v30 = 4;
  v31 = 0;
  v25 = 0;
  v26 = 4;
  v27 = 0;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v15);
}
