/*
 * XREFs of sub_1803C18C8 @ 0x1803C18C8
 * Callers:
 *     sub_1803BFC80 @ 0x1803BFC80 (sub_1803BFC80.c)
 *     sub_1803BFF40 @ 0x1803BFF40 (sub_1803BFF40.c)
 *     sub_1803C025C @ 0x1803C025C (sub_1803C025C.c)
 *     sub_1803C0BE4 @ 0x1803C0BE4 (sub_1803C0BE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C18C8(int a1, __int64 a2)
{
  __int128 v2; // xmm0
  int v3; // eax

  if ( a1 == 2 )
  {
    v2 = xmmword_1806600A8;
    v3 = 1;
  }
  else
  {
    v2 = xmmword_180660080;
    v3 = 0;
  }
  *(_OWORD *)(a2 + 4) = v2;
  *(_DWORD *)a2 = v3;
  return 0LL;
}
