/*
 * XREFs of wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::operator() @ 0x103A8B20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x103A89E4 (--$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPA.c)
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 */

void __thiscall wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::operator()(
        void *this)
{
  StoreFrontHelper *v1; // ecx
  void *v2; // eax
  unsigned int v3; // [esp+0h] [ebp-118h]
  const char *v4; // [esp+4h] [ebp-114h] BYREF
  int Buffer; // [esp+8h] [ebp-110h] BYREF
  unsigned __int16 v6[130]; // [esp+10h] [ebp-108h] BYREF
  void *retaddr; // [esp+11Ch] [ebp+4h]

  wil::wnf_query_nothrow<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>((int)this, (char *)&v4 + 3, &Buffer, (int)this);
  v2 = (void *)StoreFrontHelper::HandleWnf(v1, Buffer, v6, 1, 0);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      v2,
      v3,
      v4,
      Buffer);
}
