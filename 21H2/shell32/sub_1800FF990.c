/*
 * XREFs of sub_1800FF990 @ 0x1800FF990
 * Callers:
 *     sub_1800FB63C @ 0x1800FB63C (sub_1800FB63C.c)
 *     sub_18010117C @ 0x18010117C (sub_18010117C.c)
 *     sub_18045FC5C @ 0x18045FC5C (sub_18045FC5C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800FF990(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *a2 - *a3;
  if ( *a2 == *a3 )
    v3 = a2[1] - a3[1];
  return v3 != 0;
}
