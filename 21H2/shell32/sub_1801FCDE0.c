/*
 * XREFs of sub_1801FCDE0 @ 0x1801FCDE0
 * Callers:
 *     sub_1801ED5A4 @ 0x1801ED5A4 (sub_1801ED5A4.c)
 *     sub_180383080 @ 0x180383080 (sub_180383080.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FCDE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, void *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 9 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, void *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &unk_18061F0A8);
  }
  return result;
}
