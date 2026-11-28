/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@4@Z @ 0x103494A2
 * Callers:
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x10148006 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXW4RecalculateRudeWindowsReason@@.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QAEXPBG_N@Z @ 0x1038F267 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QAEXPBG_N@Z.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QAEXPBG_N@Z @ 0x1039563A (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QAEXPBG_N@Z.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z @ 0x1039BE60 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR *a8)
{
  const WCHAR *v9; // edx
  _BYTE v12[32]; // [esp+10h] [ebp-64h] BYREF
  int v13; // [esp+30h] [ebp-44h]
  int v14; // [esp+34h] [ebp-40h]
  int v15; // [esp+38h] [ebp-3Ch]
  int v16; // [esp+3Ch] [ebp-38h]
  int v17; // [esp+40h] [ebp-34h]
  int v18; // [esp+44h] [ebp-30h]
  int v19; // [esp+48h] [ebp-2Ch]
  int v20; // [esp+4Ch] [ebp-28h]
  const WCHAR *v21[8]; // [esp+50h] [ebp-24h] BYREF

  v21[5] = 0;
  v21[7] = 0;
  v9 = *a7;
  v21[4] = a8;
  v21[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v21, v9);
  v17 = a6;
  v18 = 0;
  v19 = 4;
  v20 = 0;
  v13 = *a5;
  v14 = 0;
  v15 = 8;
  v16 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
}
