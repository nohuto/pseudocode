/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802A60B4
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180013A9C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NETWORK_STATES@@KK@Z @ 0x18012B05C (--$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NET.c)
 *     ??$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAXPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@KK@Z @ 0x18012B0A8 (--$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@.c)
 *     ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAAXPEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x18034BECC (--$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@-$wnf_subscription_state@UPI.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18024897C (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg();
  return v6;
}
