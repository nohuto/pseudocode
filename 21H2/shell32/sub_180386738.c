/*
 * XREFs of sub_180386738 @ 0x180386738
 * Callers:
 *     sub_1803860CC @ 0x1803860CC (sub_1803860CC.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 * Callees:
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 */

__int64 __fastcall sub_180386738(int a1, int a2, int a3)
{
  int i; // ebx
  int v8; // [rsp+68h] [rbp+20h] BYREF

  for ( i = 0; (int)sub_1803878B0(a1, a2, i, (unsigned int)&v8, 0LL, 0LL, 0LL) >= 0; ++i )
  {
    if ( v8 == a3 )
      return 1LL;
  }
  return 0LL;
}
