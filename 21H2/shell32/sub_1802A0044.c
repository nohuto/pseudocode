/*
 * XREFs of sub_1802A0044 @ 0x1802A0044
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_1802A1F98 @ 0x1802A1F98 (sub_1802A1F98.c)
 *     sub_1802A2180 @ 0x1802A2180 (sub_1802A2180.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1802A0044(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &unk_180628F30, a2);
}
