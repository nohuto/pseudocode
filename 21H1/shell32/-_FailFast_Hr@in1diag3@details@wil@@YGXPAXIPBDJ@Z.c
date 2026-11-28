/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A4B9BF
 * Callers:
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x69A443C4 (-ResultFromCaughtException@wil@@YGJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x699616BA (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __stdcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Hr((int)"wil", 0, 0, retaddr, 3, (int)a2);
}
