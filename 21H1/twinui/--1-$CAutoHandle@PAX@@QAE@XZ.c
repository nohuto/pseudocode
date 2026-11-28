/*
 * XREFs of ??1?$CAutoHandle@PAX@@QAE@XZ @ 0x101B4972
 * Callers:
 *     ??0EnterpriseChromeServiceProvider@@QAE@XZ @ 0x10104C1E (--0EnterpriseChromeServiceProvider@@QAE@XZ.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z @ 0x101BB8CC (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z.c)
 *     ?CancelPendingComTaskPoolTasks@@YGXK_N@Z @ 0x102D738C (-CancelPendingComTaskPoolTasks@@YGXK_N@Z.c)
 *     ?GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x10304820 (-GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031416B (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

bool __thiscall CAutoHandle<void *>::~CAutoHandle<void *>(void **this)
{
  void *v1; // edx
  bool result; // al
  void *v3; // edx

  v1 = *this;
  *this = 0;
  result = CAutoHandle_Policy<void *>::IsEmpty(v1);
  if ( !result )
    return CloseHandle(v3);
  return result;
}
