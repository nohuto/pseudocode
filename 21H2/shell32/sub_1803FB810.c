/*
 * XREFs of sub_1803FB810 @ 0x1803FB810
 * Callers:
 *     sub_1803FD524 @ 0x1803FD524 (sub_1803FD524.c)
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1803FB810(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &iid, a2);
}
