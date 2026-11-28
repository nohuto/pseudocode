/*
 * XREFs of ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x69B33CCD
 * Callers:
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4SKYDRIVE_NETWORK_STATES@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69B32A55 (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4SKYDRIVE_NE.c)
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69B36DA1 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YGJABU_WNF_STATE_NAME@.c)
 *     ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4OOBEMonitorEvent@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69C91608 (--$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4OOBEMonitorEvent@@.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4CB (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

char wil::details::in1diag3::Log_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        char a5,
        int a6,
        const char *a7,
        ...)
{
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a5 )
    wil::details::ReportFailure_HrMsg(a3, (int)this, (int)this, retaddr, 2, (int)a4, a6, (int)&a7);
  return a5;
}
