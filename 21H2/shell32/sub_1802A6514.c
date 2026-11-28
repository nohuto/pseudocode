/*
 * XREFs of sub_1802A6514 @ 0x1802A6514
 * Callers:
 *     sub_1802A6AD4 @ 0x1802A6AD4 (sub_1802A6AD4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A6514(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805D9E98;
  *(_QWORD *)(a1 + 16) = off_1805D9E70;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 48) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 40) = 1;
  return result;
}
