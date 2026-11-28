/*
 * XREFs of sub_1803E6150 @ 0x1803E6150
 * Callers:
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

__int64 __fastcall sub_1803E6150(_WORD *Buf1, _WORD *Buf2)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  _DWORD *v6; // rdx

  v4 = 0;
  v5 = sub_180094E58(Buf1, 0LL);
  if ( v5 == (unsigned int)sub_180094E58(Buf2, v6) )
    return memcmp(Buf1, Buf2, v5) == 0;
  return v4;
}
