/*
 * XREFs of wistd::__function::__func__lambda_0cafa28c0bad2700b95ffaa8978d1027__void___cdecl(void)_::operator() @ 0x180174080
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __fastcall wistd::__function::__func__lambda_0cafa28c0bad2700b95ffaa8978d1027__void___cdecl_void__::operator()(
        __int64 a1)
{
  BOOL result; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 2248LL));
  if ( !result )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v2);
    JUMPOUT(0x1801740BBLL);
  }
  return result;
}
