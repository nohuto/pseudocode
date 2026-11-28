/*
 * XREFs of sub_18020CAE0 @ 0x18020CAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DFF0 @ 0x18001DFF0 (sub_18001DFF0.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 */

__int64 __fastcall sub_18020CAE0(__int64 a1, int a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( !a2 || (unsigned int)sub_1800D0154(*(_QWORD *)(a1 + 1208), 1LL) )
    return sub_18008A994(a1 - 8, 1u, 0, &stru_18061F048, a3);
  else
    return sub_18001DFF0(a1 - 8, a3);
}
