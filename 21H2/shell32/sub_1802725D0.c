/*
 * XREFs of sub_1802725D0 @ 0x1802725D0
 * Callers:
 *     sub_18010CCF0 @ 0x18010CCF0 (sub_18010CCF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802725D0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24));
    result = 0LL;
    v3 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
