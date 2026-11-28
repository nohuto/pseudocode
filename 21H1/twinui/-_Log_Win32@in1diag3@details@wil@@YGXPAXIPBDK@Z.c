/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x1039D78F
 * Callers:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x100A1A8A (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUCensusTrackingInfo@123@AA_N2PBG@Z @ 0x100A1B9C (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x100A1CAE (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x1039C93D (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG-AV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x100B2F20 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 */

void __userpurge wil::details::in1diag3::_Log_Win32(
        int a1@<edx>,
        int a2@<ecx>,
        wil::details::in1diag3 *this,
        void *a4,
        unsigned int a5,
        const char *a6,
        unsigned int a7)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Win32(a2, a1, (int)this, a2, a2, retaddr, 2, (int)a4);
}
