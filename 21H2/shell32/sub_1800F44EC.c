/*
 * XREFs of sub_1800F44EC @ 0x1800F44EC
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_1800F4C4C @ 0x1800F4C4C (sub_1800F4C4C.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 */

__int64 __fastcall sub_1800F44EC(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = sub_1800F55CC();
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    if ( v5 )
      return sub_1800F4C4C(a1, a2, v5, 1, 1);
    else
      return 2147500037LL;
  }
  return result;
}
