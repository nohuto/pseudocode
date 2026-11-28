/*
 * XREFs of sub_1803FB7C0 @ 0x1803FB7C0
 * Callers:
 *     sub_180401170 @ 0x180401170 (sub_180401170.c)
 *     sub_180407BFC @ 0x180407BFC (sub_180407BFC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1803FB7C0(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &unk_18064D6D8, a2);
}
