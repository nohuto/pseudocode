/*
 * XREFs of sub_1802674DC @ 0x1802674DC
 * Callers:
 *     sub_1801255B0 @ 0x1801255B0 (sub_1801255B0.c)
 *     sub_180310560 @ 0x180310560 (sub_180310560.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1802674DC(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &stru_18061F1D8, a2);
}
