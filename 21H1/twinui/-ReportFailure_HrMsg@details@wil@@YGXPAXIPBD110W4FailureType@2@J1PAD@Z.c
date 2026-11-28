/*
 * XREFs of ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C82
 * Callers:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1009F421 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x101B59EB (-Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ.c)
 *     ?FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1021456D (-FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x10273F51 (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 * Callees:
 *     <none>
 */

int __stdcall wil::details::ReportFailure_HrMsg(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return wil::details::ReportFailure_Msg(a1, a2, a3, a4, a5, a6, a7, a8);
}
