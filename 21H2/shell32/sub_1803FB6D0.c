/*
 * XREFs of sub_1803FB6D0 @ 0x1803FB6D0
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_1804025C0 @ 0x1804025C0 (sub_1804025C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1803FB6D0(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &xmmword_1806343C0, a2);
}
