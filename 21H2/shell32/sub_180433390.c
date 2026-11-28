/*
 * XREFs of sub_180433390 @ 0x180433390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180433154 @ 0x180433154 (sub_180433154.c)
 */

__int64 *__fastcall sub_180433390(__int64 *lpMem, char a2)
{
  sub_180433154(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
