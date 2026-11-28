/*
 * XREFs of sub_180313F30 @ 0x180313F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_1803139AC @ 0x1803139AC (sub_1803139AC.c)
 */

__int64 (__fastcall *__fastcall sub_180313F30(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        volatile signed __int32 *a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v6; // rdi

  if ( !a6 )
    return sub_180069978(a1, a2, a3, a4);
  _InterlockedIncrement(a6 + 49);
  v6 = sub_1803139AC((__int64)a6, a1, a2, a3, a4);
  sub_180020160(a6);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
