/*
 * XREFs of sub_1803EFF40 @ 0x1803EFF40
 * Callers:
 *     sub_1803F0100 @ 0x1803F0100 (sub_1803F0100.c)
 * Callees:
 *     sub_1803F08C8 @ 0x1803F08C8 (sub_1803F08C8.c)
 *     sub_1803F0A3C @ 0x1803F0A3C (sub_1803F0A3C.c)
 *     sub_1803F0A88 @ 0x1803F0A88 (sub_1803F0A88.c)
 */

__int64 __fastcall sub_1803EFF40(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  result = sub_1803F08C8(a1, 4LL, 4LL);
  if ( (*(_BYTE *)(a1 + 232) & 2) == 0 )
  {
    if ( (unsigned int)v2 > 5 )
      v2 = 5LL;
    v5 = dword_180662E08[v2];
    sub_1803F0A3C(a1, &v5);
    return sub_1803F0A88(a1, &v5);
  }
  return result;
}
