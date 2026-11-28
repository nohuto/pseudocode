/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x10257AF6
 * Callers:
 *     ??$TrayFlyoutLaunchedByWindow@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SingleViewExperienceTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1013C1D0 (--$TrayFlyoutLaunchedByWindow@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z @ 0x102D0DB8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  const WCHAR *v8; // edx
  _BYTE v10[32]; // [esp+Ch] [ebp-44h] BYREF
  const WCHAR *v11[8]; // [esp+2Ch] [ebp-24h] BYREF

  v11[4] = *a6;
  v11[5] = 0;
  v11[6] = (const WCHAR *)8;
  v8 = *a5;
  v11[7] = 0;
  _tlgCreate1Sz<unsigned short>(v11, v8);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
}
