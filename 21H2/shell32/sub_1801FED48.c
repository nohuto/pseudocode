/*
 * XREFs of sub_1801FED48 @ 0x1801FED48
 * Callers:
 *     sub_1801FEDE0 @ 0x1801FEDE0 (sub_1801FEDE0.c)
 *     sub_180205A14 @ 0x180205A14 (sub_180205A14.c)
 *     sub_180379D70 @ 0x180379D70 (sub_180379D70.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1801FED48(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &stru_180619F88, a2);
}
