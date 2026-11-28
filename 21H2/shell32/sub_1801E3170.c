/*
 * XREFs of sub_1801E3170 @ 0x1801E3170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E3170(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, __int64, _QWORD *); // rcx

  *a4 = 0LL;
  result = 2147942487LL;
  if ( a2 < *(_DWORD *)(a1 + 48) )
  {
    _mm_lfence();
    v5 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 40) + 8LL * a2);
    return (**v5)(v5, a3, a4);
  }
  return result;
}
