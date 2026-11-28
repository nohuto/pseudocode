/*
 * XREFs of _lambda_d9dedd6544706c04615de72c6040cc00_::operator() @ 0x18008099C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x1800807E4 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x180080A38 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int128 *__fastcall lambda_d9dedd6544706c04615de72c6040cc00_::operator()(__int64 **a1, __int64 a2)
{
  int v3; // eax
  __int64 *v4; // rbx
  __int128 *result; // rax
  __int128 v7; // xmm0
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFF,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3,
      v10);
    __debugbreak();
  }
  v4 = *a1;
  result = (__int128 *)v4[1];
  if ( &v10 < result && *v4 <= (unsigned __int64)&v10 )
  {
    v8 = *v4;
    v9 = (unsigned __int64)&v10 - *v4;
    if ( result == (__int128 *)v4[2] )
    {
      std::vector<tagRECT>::_Reserve(v4);
      v8 = *v4;
      result = (__int128 *)v4[1];
    }
    v7 = *(_OWORD *)((v9 & 0xFFFFFFFFFFFFFFF0uLL) + v8);
  }
  else
  {
    if ( result == (__int128 *)v4[2] )
    {
      std::vector<tagRECT>::_Reserve(v4);
      result = (__int128 *)v4[1];
    }
    v7 = v10;
  }
  *result = v7;
  v4[1] += 16LL;
  return result;
}
