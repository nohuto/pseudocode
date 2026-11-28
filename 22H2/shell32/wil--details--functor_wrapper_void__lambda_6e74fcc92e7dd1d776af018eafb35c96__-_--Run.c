/*
 * XREFs of wil::details::functor_wrapper_void__lambda_6e74fcc92e7dd1d776af018eafb35c96__&_::Run @ 0x1801310A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z @ 0x180130928 (--$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QE.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_6e74fcc92e7dd1d776af018eafb35c96____::Run(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // r8
  _DWORD v4[4]; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  if ( StringFromGUID2(*(const GUID *const *)v1, sz, 39) )
  {
    v2 = (char *)(*(_QWORD *)(v1 + 16) + 297LL);
    v4[0] = *(_DWORD *)(**(_QWORD **)(v1 + 8) + 216LL);
    ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
      v4,
      (__int64)sz,
      v2);
  }
  return 0LL;
}
