/*
 * XREFs of ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x180143D1C
 * Callers:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143E20 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$00@details@tip@@IEAAXXZ @ 0x180144BBC (-on_destroy@-$shared_data@$0A@$0A@$00@details@tip@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x180140744 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z @ 0x1801440F4 (-evaluate_and_report@-$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x180146268 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall tip::details::shared_data<0,0,1>::complete_helper(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  struct TestInfo *v8; // rdx
  int v9; // edx
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-48h]
  __int128 v12; // [rsp+50h] [rbp-38h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = *(_DWORD *)(a1 + 184);
  v5 = *(_QWORD *)(a1 + 232);
  *(_QWORD *)(a1 + 232) = 0LL;
  ProcAddress = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
  if ( `TestQueryData'::`2'::s_pfnTestQueryData
    || (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestQueryData"),
        (`TestQueryData'::`2'::s_pfnTestQueryData = (__int64)ProcAddress) != 0) )
  {
    LODWORD(ProcAddress) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int128 *))ProcAddress)(v5, a2, v4, &v10);
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
  }
  if ( (_DWORD)ProcAddress )
  {
    v9 = v11;
    *(_DWORD *)(a1 + 64) |= DWORD1(v11);
    if ( !*((_QWORD *)&v11 + 1) )
      *(_DWORD *)(a1 + 184) = v9;
    tip::details::shared_data<0,0,1>::evaluate_and_report(a1, v12);
  }
  tip::details::TestInfoDelete((LPVOID *)&v10, v8);
}
