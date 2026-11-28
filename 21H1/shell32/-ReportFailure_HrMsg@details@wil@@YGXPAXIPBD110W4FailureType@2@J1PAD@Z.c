/*
 * XREFs of ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4CB
 * Callers:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x69AB8BBA (-Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x69B33CCD (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 * Callees:
 *     <none>
 */

int __stdcall wil::details::ReportFailure_HrMsg(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return wil::details::ReportFailure_Msg(a1, a2, a3, a4, a5, a6, a7, a8);
}
