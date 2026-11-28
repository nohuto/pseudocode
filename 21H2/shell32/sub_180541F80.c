/*
 * XREFs of sub_180541F80 @ 0x180541F80
 * Callers:
 *     sub_180541B58 @ 0x180541B58 (sub_180541B58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180541F80(__int64 (__fastcall ***a1)(_QWORD, _QWORD, _QWORD), _OWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  result = (**a1)(a1, &stru_18061E778, a2);
  if ( (int)result < 0 )
  {
    result = (**a1)(a1, &unk_180635DE8, a2 + 1);
    if ( (int)result < 0 )
      return (**a1)(a1, &stru_180623778, a2 + 2);
  }
  return result;
}
