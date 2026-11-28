/*
 * XREFs of ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100AD112
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ @ 0x1009ED90 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 *     ??1CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025C8EC (--1CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025C94F (--1Hide@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025C9B2 (--1Launch@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025CA15 (--1OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1OnPropertyChanged@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025CAD7 (--1OnPropertyChanged@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1Show@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025CB38 (--1Show@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1Uncloak@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025CB9B (--1Uncloak@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ??1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025CBFE (--1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAE@XZ.c)
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1025D500 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QAEJXZ @ 0x1025F1F5 (-Uncloak@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100AE227 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?SetUnhandledException@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x1010A071 (-SetUnhandledException@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1012AFA2 (-ReportStopActivity@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

void __thiscall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        int this)
{
  char v2; // bl
  _DWORD *v3; // edi
  int v4; // ecx
  void (__stdcall *v5)(PSRWLOCK); // [esp+10h] [ebp-8h] BYREF
  int v6; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  v3 = (_DWORD *)(this + 184);
  if ( !*(_DWORD *)(this + 184) )
    goto LABEL_9;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v6);
  if ( *v3 && *(_DWORD *)*v3 == 1 )
    v2 = 1;
  else
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  if ( v6 )
  {
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  if ( v2 )
  {
LABEL_9:
    if ( **(_DWORD **)(this + 24) == 1 )
    {
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(v4);
    }
  }
}
