/*
 * XREFs of sub_180256CC0 @ 0x180256CC0
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 *     sub_180338750 @ 0x180338750 (sub_180338750.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180256CC0(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &unk_1806539F8, a2);
}
