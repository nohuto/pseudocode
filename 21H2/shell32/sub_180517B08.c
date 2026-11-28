/*
 * XREFs of sub_180517B08 @ 0x180517B08
 * Callers:
 *     sub_1805170A0 @ 0x1805170A0 (sub_1805170A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180517FFC @ 0x180517FFC (sub_180517FFC.c)
 */

__int64 __fastcall sub_180517B08(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  result = sub_180517FFC();
  if ( (int)result >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10[2] = 0LL;
    v10[0] = 31LL;
    v10[1] = a2;
    result = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
               v9,
               L"OpenSearchQueryTemplate",
               v10);
    if ( (int)result >= 0 )
      return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 24))(*(_QWORD *)(a1 + 24), a3, a4);
  }
  return result;
}
