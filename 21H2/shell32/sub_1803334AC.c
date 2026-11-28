/*
 * XREFs of sub_1803334AC @ 0x1803334AC
 * Callers:
 *     sub_180326A20 @ 0x180326A20 (sub_180326A20.c)
 *     sub_180326C0C @ 0x180326C0C (sub_180326C0C.c)
 *     sub_180326CA8 @ 0x180326CA8 (sub_180326CA8.c)
 * Callees:
 *     sub_180336AB0 @ 0x180336AB0 (sub_180336AB0.c)
 */

__int64 __fastcall sub_1803334AC(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( ((unsigned int)a2 & *(_DWORD *)(a1 + 84)) != (_DWORD)a2 )
    return (unsigned int)sub_180336AB0(a1, a2, 0LL);
  return v2;
}
