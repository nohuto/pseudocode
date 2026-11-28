/*
 * XREFs of sub_18054C084 @ 0x18054C084
 * Callers:
 *     sub_18015FBC0 @ 0x18015FBC0 (sub_18015FBC0.c)
 *     sub_18015FBD0 @ 0x18015FBD0 (sub_18015FBD0.c)
 *     sub_18054D090 @ 0x18054D090 (sub_18054D090.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18054BED0 @ 0x18054BED0 (sub_18054BED0.c)
 */

_QWORD *__fastcall sub_18054C084(_QWORD *lpMem, char a2)
{
  sub_18054BED0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
