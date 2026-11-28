/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A4EFFD
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     _lambda_8c1f98d1e39e35b5d206982a37534b02_::operator() @ 0x69997BF7 (_lambda_8c1f98d1e39e35b5d206982a37534b02_--operator().c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YG_NXZ @ 0x69A4192C (-IsScreenReaderEnabled@AccessibilityHelpers@@YG_NXZ.c)
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x69A1E1B9 (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 */

void __userpurge wil::details::in1diag3::_Log_GetLastError(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  char *retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_GetLastError(a1, this, (int)a1, (int)a1, retaddr, 2);
}
