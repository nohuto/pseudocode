/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x69AAA7DC
 * Callers:
 *     ?IsPinnable@CTaskbandPin@@AAE_NPAUIShellItem2@@@Z @ 0x698C4AFB (-IsPinnable@CTaskbandPin@@AAE_NPAUIShellItem2@@@Z.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x69963AD0 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUCensusTrackingInfo@123@AA_N2PBG@Z @ 0x69963BD8 (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x69963CE0 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x69C79AC1 (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG-AV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x69A44138 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 */

void __userpurge wil::details::in1diag3::_Log_Win32(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        unsigned int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Win32(a1, (int)this, (int)a1, (int)a1, retaddr, 2, (int)a3);
}
