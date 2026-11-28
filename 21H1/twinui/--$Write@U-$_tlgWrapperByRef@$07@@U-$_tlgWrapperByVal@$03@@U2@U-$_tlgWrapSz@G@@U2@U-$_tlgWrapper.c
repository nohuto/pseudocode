/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@4ABU?$_tlgWrapperByVal@$00@@6@Z @ 0x101CE67F
 * Callers:
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBGJ_N1@Z @ 0x101D0964 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBGJ_N1@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        const WCHAR **a8,
        const WCHAR *a9,
        const WCHAR *a10,
        const WCHAR *a11)
{
  const WCHAR *v13; // edx
  _BYTE v15[32]; // [esp+Ch] [ebp-94h] BYREF
  int v16; // [esp+2Ch] [ebp-74h]
  int v17; // [esp+30h] [ebp-70h]
  int v18; // [esp+34h] [ebp-6Ch]
  int v19; // [esp+38h] [ebp-68h]
  int v20; // [esp+3Ch] [ebp-64h]
  int v21; // [esp+40h] [ebp-60h]
  int v22; // [esp+44h] [ebp-5Ch]
  int v23; // [esp+48h] [ebp-58h]
  int v24; // [esp+4Ch] [ebp-54h]
  int v25; // [esp+50h] [ebp-50h]
  int v26; // [esp+54h] [ebp-4Ch]
  int v27; // [esp+58h] [ebp-48h]
  const WCHAR *v28[16]; // [esp+5Ch] [ebp-44h] BYREF

  v28[13] = 0;
  v28[15] = 0;
  v28[9] = 0;
  v28[12] = a11;
  v13 = *a8;
  v28[14] = (const WCHAR *)1;
  v28[10] = (const WCHAR *)1;
  v28[8] = a10;
  v28[11] = 0;
  v28[5] = 0;
  v28[7] = 0;
  v28[4] = a9;
  v28[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v28, v13);
  v24 = a7;
  v20 = a6;
  v25 = 0;
  v16 = *a5;
  v26 = 4;
  v27 = 0;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  v17 = 0;
  v18 = 8;
  v19 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v15);
}
