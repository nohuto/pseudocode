/*
 * XREFs of sub_1803FB770 @ 0x1803FB770
 * Callers:
 *     sub_1803FD4A8 @ 0x1803FD4A8 (sub_1803FD4A8.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1803FB770(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &xmmword_1806636D8, a2);
}
