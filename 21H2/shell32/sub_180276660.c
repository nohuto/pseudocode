/*
 * XREFs of sub_180276660 @ 0x180276660
 * Callers:
 *     sub_1802778A0 @ 0x1802778A0 (sub_1802778A0.c)
 *     DAD_DragEnterEx2 @ 0x180277900 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 * Callees:
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 sub_180276660()
{
  unsigned int v0; // ebx
  _QWORD *v1; // rax

  v0 = 0;
  if ( !(unsigned int)sub_180084898() )
    SHELL32_660(1);
  if ( qword_180701BB0 )
    return 1;
  v1 = sub_1800B8AC0(0x520uLL);
  if ( v1 )
  {
    v1[7] = 0LL;
    *v1 = &off_1805D81E0;
    v1[1] = off_1805D8210;
    v1[2] = off_1805D81C0;
    v1[4] = 0LL;
    v1[20] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  qword_180701BB0 = v1;
  if ( v1 )
    return 1;
  return v0;
}
