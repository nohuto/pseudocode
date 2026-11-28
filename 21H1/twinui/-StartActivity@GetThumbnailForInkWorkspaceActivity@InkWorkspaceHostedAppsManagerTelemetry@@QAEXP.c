/*
 * XREFs of ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAEXPBG@Z @ 0x10301643
 * Callers:
 *     ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z @ 0x10300E30 (-GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ @ 0x10145962 (-Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101CE876 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 *     ?zInternalStart@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x10301D72 (-zInternalStart@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflec.c)
 */

void __thiscall InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity(
        InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *this,
        const unsigned __int16 *a2)
{
  _DWORD *v3; // edi
  const GUID *v4; // eax
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+10h] [ebp-8h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = (_DWORD *)*((_DWORD *)InkWorkspaceHostedAppsManagerLogging::Instance() + 1);
  if ( *v3 > 5u )
  {
    v5 = (int)a2;
    CurrentThreadId = GetCurrentThreadId();
    v7 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v4 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)&byte_10068F87,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v4,
      &v7,
      (int)&CurrentThreadId,
      (const WCHAR **)&v5);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)((char *)this + 4));
}
