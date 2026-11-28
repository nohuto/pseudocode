/*
 * XREFs of sub_180205580 @ 0x180205580
 * Callers:
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 */

__int64 __fastcall sub_180205580(unsigned int *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx

  result = sub_18007DF00((__int64)a1);
  if ( (_BYTE)result )
  {
    sub_18007DF24(v9, (void (*)(void))sub_180110F60);
    return sub_1802073C0(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
