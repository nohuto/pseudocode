/*
 * XREFs of DAD_DragMove @ 0x180277A40
 * Callers:
 *     sub_180277A9C @ 0x180277A9C (sub_180277A9C.c)
 *     sub_180588E10 @ 0x180588E10 (sub_180588E10.c)
 * Callees:
 *     sub_1802734D0 @ 0x1802734D0 (sub_1802734D0.c)
 *     sub_180276A08 @ 0x180276A08 (sub_180276A08.c)
 */

BOOL __stdcall DAD_DragMove(POINT pt)
{
  void *v1; // rdi
  BOOL v2; // ebx
  HWND v3; // rdx
  tagPOINT v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_180701BB0;
  v2 = 0;
  if ( qword_180701BB0 )
  {
    v3 = (HWND)*((_QWORD *)qword_180701BB0 + 3);
    v5 = pt;
    sub_180276A08(*(_QWORD *)&pt, v3, &v5);
    return (int)sub_1802734D0((__int64)v1 + 8, &v5) >= 0;
  }
  return v2;
}
