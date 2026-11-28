/*
 * XREFs of sub_180370D60 @ 0x180370D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

__int64 __fastcall sub_180370D60(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  __int64 result; // rax

  result = sub_180371A24(a1 - 8);
  if ( (int)result >= 0 )
    return sub_1800902C0(*(_QWORD *)(a1 + 32), a2, a3, a4, 0LL);
  return result;
}
