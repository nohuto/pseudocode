/*
 * XREFs of sub_180310A5C @ 0x180310A5C
 * Callers:
 *     sub_180310E60 @ 0x180310E60 (sub_180310E60.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 */

__int64 (__fastcall *__fastcall sub_180310A5C(_QWORD *a1))(__int64)
{
  void *v2; // rcx

  *a1 = &off_1805DBD68;
  v2 = (void *)a1[3];
  if ( v2 )
    CloseThemeData(v2);
  return sub_18002AC30(a1[4]);
}
