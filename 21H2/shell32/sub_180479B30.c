/*
 * XREFs of sub_180479B30 @ 0x180479B30
 * Callers:
 *     sub_18047AC68 @ 0x18047AC68 (sub_18047AC68.c)
 *     sub_18047AD14 @ 0x18047AD14 (sub_18047AD14.c)
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180479B30(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &unk_18066DA60, a2);
}
