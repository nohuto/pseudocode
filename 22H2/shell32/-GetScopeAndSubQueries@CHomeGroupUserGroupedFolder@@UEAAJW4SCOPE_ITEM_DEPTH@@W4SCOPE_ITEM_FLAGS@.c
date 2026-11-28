/*
 * XREFs of ?GetScopeAndSubQueries@CHomeGroupUserGroupedFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804AB170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AD698 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHomeGroupUserGroupedFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // ebx
  void *v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v10 = 0LL;
  v8 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)(a1 - 32),
         &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
         &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  if ( v10 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v8;
}
