/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019E986
 * Callers:
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x1019EAEE (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __userpurge wil::details::in1diag3::_Log_NullAlloc(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Hr(
    a1,
    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    0,
    0,
    retaddr,
    2,
    -2147024882);
}
