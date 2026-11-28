/*
 * XREFs of sub_18058DC04 @ 0x18058DC04
 * Callers:
 *     sub_1800207E4 @ 0x1800207E4 (sub_1800207E4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_18058DC04(_QWORD *a1, __int64 *a2)
{
  sub_18001757C(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &iid, a2);
}
