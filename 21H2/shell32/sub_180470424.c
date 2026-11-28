/*
 * XREFs of sub_180470424 @ 0x180470424
 * Callers:
 *     sub_180470504 @ 0x180470504 (sub_180470504.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180470780 @ 0x180470780 (sub_180470780.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180470424(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = off_1805EB938;
  a1[1] = off_1805EB9B8;
  a1[2] = off_1805EB9F0;
  a1[3] = off_1805EBA80;
  a1[4] = off_1805EBAA0;
  a1[5] = off_1805EBAC0;
  a1[6] = off_1805EB8A8;
  a1[7] = off_1805EB8C8;
  a1[8] = off_1805EB8E8;
  a1[9] = off_1805EB908;
  sub_180470780();
  v2 = (void *)a1[238];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[238] = 0LL;
    sub_180054C10(0LL);
    a1[238] = 0LL;
  }
  a1[9] = &off_1805C0928;
  return sub_180034C18(a1 + 10);
}
