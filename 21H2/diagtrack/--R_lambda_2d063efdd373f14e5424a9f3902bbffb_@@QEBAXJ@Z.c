/*
 * XREFs of ??R_lambda_2d063efdd373f14e5424a9f3902bbffb_@@QEBAXJ@Z @ 0x180189A30
 * Callers:
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18018D41C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_WORD *__fastcall _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(_QWORD *a1, int a2)
{
  _WORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 0 )
  {
    result = (_WORD *)*a1;
    if ( *(_WORD *)*a1 || a2 != -2147024894 )
      return (_WORD *)wil::details::in1diag3::Log_Hr(
                        retaddr,
                        286LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                        (const char *)(unsigned int)a2);
  }
  return result;
}
