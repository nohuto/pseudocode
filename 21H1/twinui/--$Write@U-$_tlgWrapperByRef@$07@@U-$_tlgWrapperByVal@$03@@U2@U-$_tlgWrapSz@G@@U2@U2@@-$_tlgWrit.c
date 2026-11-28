/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@44@Z @ 0x103810AC
 * Callers:
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1038240E (-StartActivity@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationV.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7,
        const WCHAR **a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v11; // edx
  _BYTE v14[32]; // [esp+10h] [ebp-84h] BYREF
  int v15; // [esp+30h] [ebp-64h]
  int v16; // [esp+34h] [ebp-60h]
  int v17; // [esp+38h] [ebp-5Ch]
  int v18; // [esp+3Ch] [ebp-58h]
  int v19; // [esp+40h] [ebp-54h]
  int v20; // [esp+44h] [ebp-50h]
  int v21; // [esp+48h] [ebp-4Ch]
  int v22; // [esp+4Ch] [ebp-48h]
  int v23; // [esp+50h] [ebp-44h]
  int v24; // [esp+54h] [ebp-40h]
  int v25; // [esp+58h] [ebp-3Ch]
  int v26; // [esp+5Ch] [ebp-38h]
  const WCHAR *v27[12]; // [esp+60h] [ebp-34h] BYREF

  v27[9] = 0;
  v27[11] = 0;
  v27[5] = 0;
  v27[7] = 0;
  v27[8] = a10;
  v11 = *a8;
  v27[10] = (const WCHAR *)4;
  v27[6] = (const WCHAR *)4;
  v27[4] = a9;
  _tlgCreate1Sz<unsigned short>(v27, v11);
  v23 = a7;
  v19 = a6;
  v25 = 4;
  v21 = 4;
  v15 = *a5;
  v24 = 0;
  v26 = 0;
  v20 = 0;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
