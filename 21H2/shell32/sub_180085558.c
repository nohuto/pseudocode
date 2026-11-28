/*
 * XREFs of sub_180085558 @ 0x180085558
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180085558(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &unk_18061E9E8, a2);
}
