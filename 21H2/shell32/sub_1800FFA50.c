/*
 * XREFs of sub_1800FFA50 @ 0x1800FFA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180102570 @ 0x180102570 (sub_180102570.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800FFA50(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C33C8;
    sub_180102570(*((LPVOID *)lpMem + 3));
    sub_18011498C(lpMem);
  }
  return v2;
}
