/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x69AB8BBA
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4CB (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

const char *wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_HrMsg(a3, (int)this, (int)this, retaddr, 2, (int)a4, a5, (int)&a6);
  return a4;
}
