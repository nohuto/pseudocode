/*
 * XREFs of sub_1803862DC @ 0x1803862DC
 * Callers:
 *     sub_180386230 @ 0x180386230 (sub_180386230.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

int __fastcall sub_1803862DC(_WORD *Buf1, _WORD *Buf2)
{
  size_t v4; // rbx
  _DWORD *v5; // rdx
  unsigned int v6; // eax

  v4 = (unsigned int)sub_180094E58(Buf1, 0LL);
  v6 = sub_180094E58(Buf2, v5);
  if ( (_DWORD)v4 == v6 )
    return memcmp(Buf1, Buf2, v4);
  else
    return (unsigned int)v4 < v6 ? 1 : -1;
}
