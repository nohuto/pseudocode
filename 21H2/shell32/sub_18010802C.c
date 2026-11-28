/*
 * XREFs of sub_18010802C @ 0x18010802C
 * Callers:
 *     sub_1800332A8 @ 0x1800332A8 (sub_1800332A8.c)
 *     sub_1800D97A0 @ 0x1800D97A0 (sub_1800D97A0.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_18010802C(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &stru_180623778, a2);
}
