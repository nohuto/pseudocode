/*
 * XREFs of sub_1803C1E00 @ 0x1803C1E00
 * Callers:
 *     sub_1803C4E50 @ 0x1803C4E50 (sub_1803C4E50.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 */

__int64 __fastcall sub_1803C1E00(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( sub_1802B4624(&v9, 1) )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      if ( (_DWORD)v6 )
        break;
      v7 = sub_1802B45C8((__int64 *)&v9, (const void *)(a2 + 8 * v6), 0LL);
      v6 = 1LL;
      v5 = v7;
    }
    while ( v7 >= 0 );
    if ( v5 >= 0 )
      v5 = sub_1802B4658((__int64 *)&v9, 1, a3);
    sub_18002BDEC(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
