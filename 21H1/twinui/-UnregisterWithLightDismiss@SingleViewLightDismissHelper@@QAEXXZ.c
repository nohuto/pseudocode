/*
 * XREFs of ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ @ 0x1025FDF7
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253110 (-OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroyed@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102575A0 (-OnViewDestroyed@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259460 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x102597B0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@3.c)
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FCED (-InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUIL.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

void __thiscall SingleViewLightDismissHelper::UnregisterWithLightDismiss(SingleViewLightDismissHelper *this)
{
  int v2; // edi
  _DWORD *v3; // ecx
  int v4; // [esp+Ch] [ebp-4h] BYREF

  if ( *(_DWORD *)this )
  {
    v2 = *((_DWORD *)this + 1);
    *((_DWORD *)this + 1) = 0;
    if ( v2 )
    {
      v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
      if ( *v3 > 5u )
      {
        v4 = v2;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)v3,
          (int)byte_10057F69,
          0,
          (int)v3,
          (int)&v4);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)this + 20))(
        *(_DWORD *)(**(_DWORD **)this + 20),
        *(_DWORD *)this,
        v2);
    }
  }
}
