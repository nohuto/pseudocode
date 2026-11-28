/*
 * XREFs of sub_18005A790 @ 0x18005A790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005A790(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 result; // rax

  if ( !a3 )
    return 2147500035LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL, a2);
  v5 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 24) + 8LL))(*(_QWORD *)(v4 + 24));
    result = 0LL;
    *a3 = v5;
  }
  else
  {
    *a3 = 0LL;
    return 2147746304LL;
  }
  return result;
}
