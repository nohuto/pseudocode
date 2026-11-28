/*
 * XREFs of sub_1804DA868 @ 0x1804DA868
 * Callers:
 *     sub_180017DE0 @ 0x180017DE0 (sub_180017DE0.c)
 *     sub_1804DAD80 @ 0x1804DAD80 (sub_1804DAD80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1804DA868(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &unk_18066EB78, a2);
}
