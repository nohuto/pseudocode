/*
 * XREFs of ?Open@Manager_NoThrow@Cache@StateRepository@@QEAAJXZ @ 0x180108824
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Manager_NoThrow::Open(StateRepository::Cache::Manager_NoThrow *this)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)this )
    return 0;
  v5 = 0LL;
  v6 = 1;
  v1 = SRCacheManager_Open(0LL, &v5);
  if ( v6 )
  {
    v2 = *(_QWORD *)this;
    *(_QWORD *)this = v5;
    if ( v2 )
      SRCacheManager_Close(v2);
  }
  if ( v1 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v1);
  return (unsigned int)v1;
}
