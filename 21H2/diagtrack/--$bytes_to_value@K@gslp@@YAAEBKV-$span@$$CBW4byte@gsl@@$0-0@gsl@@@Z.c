/*
 * XREFs of ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180135E88
 * Callers:
 *     ??R_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180163AE4 (--R_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180254EBC (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<unsigned long>(_QWORD *a1, __int64 a2, __int64 a3)
{
  if ( *a1 != 4LL )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x180135EA9LL);
  }
  return a1[1];
}
