/*
 * XREFs of sub_180557080 @ 0x180557080
 * Callers:
 *     sub_180556880 @ 0x180556880 (sub_180556880.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1805560D0 @ 0x1805560D0 (sub_1805560D0.c)
 */

__int64 __fastcall sub_180557080(__int64 a1, ITEMIDLIST *a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v7; // r8

  v4 = 0LL;
  if ( GetKeyState(17) < 0 || (*(_BYTE *)(a1 + 512) & 1) != 0 )
  {
    if ( (unsigned int)sub_18008A1F8(*(IShellFolder **)(a1 + 320), a2, v7, 0x20000000) )
      LOBYTE(v4) = (unsigned int)sub_1805560D0(a1, a2, a3) == 0;
  }
  return v4;
}
