/*
 * XREFs of sub_1803765B8 @ 0x1803765B8
 * Callers:
 *     sub_1803738D0 @ 0x1803738D0 (sub_1803738D0.c)
 *     sub_180374100 @ 0x180374100 (sub_180374100.c)
 *     sub_180374470 @ 0x180374470 (sub_180374470.c)
 *     sub_180374C30 @ 0x180374C30 (sub_180374C30.c)
 *     sub_180375CD0 @ 0x180375CD0 (sub_180375CD0.c)
 *     sub_180375DC0 @ 0x180375DC0 (sub_180375DC0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FE334 @ 0x1800FE334 (sub_1800FE334.c)
 *     sub_1800FE368 @ 0x1800FE368 (sub_1800FE368.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180373FD8 @ 0x180373FD8 (sub_180373FD8.c)
 */

__int64 __fastcall sub_1803765B8(
        __int64 a1,
        _WORD *a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _WORD *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  char *v12; // rdi

  v8 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = (char *)sub_180114470(0x650uLL);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *((_QWORD *)v12 + 2) = 0LL;
    *(_QWORD *)v12 = &off_1805E15B8;
    *((_QWORD *)v12 + 3) = 0LL;
    memset(v12 + 32, 0, 0x414uLL);
    *(_QWORD *)(v12 + 1076) = 0LL;
    *((_DWORD *)v12 + 271) = 0;
    memset(v12 + 1088, 0, 0x20AuLL);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( (int)sub_180092E30((_WORD *)v12 + 16, 261LL, a1) >= 0
      && (unsigned int)sub_1800FE368((volatile signed __int32 *)v12)
      && (int)sub_180373FD8(v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    sub_1800FE334((__int64)v12);
  }
  return v8;
}
