/*
 * XREFs of wil::details::ScopeExitFn__lambda_870a8cd3e2ea577a0ec08dbe8f3361c0___::_ScopeExitFn__lambda_870a8cd3e2ea577a0ec08dbe8f3361c0___ @ 0x18042B9E4
 * Callers:
 *     __LaunchCloudExperienceHostModal_::_1_::dtor$0 @ 0x18042E1CA (__LaunchCloudExperienceHostModal_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_870a8cd3e2ea577a0ec08dbe8f3361c0___::_ScopeExitFn__lambda_870a8cd3e2ea577a0ec08dbe8f3361c0___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
