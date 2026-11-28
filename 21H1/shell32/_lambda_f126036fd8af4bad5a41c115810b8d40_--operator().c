/*
 * XREFs of _lambda_f126036fd8af4bad5a41c115810b8d40_::operator() @ 0x69999004
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_f126036fd8af4bad5a41c115810b8d40__&_::Run @ 0x69999490 (wil--details--functor_wrapper_void__lambda_f126036fd8af4bad5a41c115810b8d40__-_--Run.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0CH@GAA_N@Z @ 0x69998DC4 (--$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4C.c)
 */

char __thiscall lambda_f126036fd8af4bad5a41c115810b8d40_::operator()(int this)
{
  int v2; // eax
  int v4; // [esp+4h] [ebp-58h] BYREF
  OLECHAR sz[40]; // [esp+8h] [ebp-54h] BYREF

  v2 = StringFromGUID2(*(const GUID *const *)this, sz, 39);
  if ( v2 )
  {
    v4 = *(_DWORD *)(**(_DWORD **)(this + 4) + 140);
    LOBYTE(v2) = ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[39],bool &>(
                   &v4,
                   (int)sz,
                   (_BYTE *)(*(_DWORD *)(this + 8) + 185));
  }
  return v2;
}
