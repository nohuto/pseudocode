/*
 * XREFs of sub_1804480EC @ 0x1804480EC
 * Callers:
 *     sub_180448460 @ 0x180448460 (sub_180448460.c)
 * Callees:
 *     sub_180282484 @ 0x180282484 (sub_180282484.c)
 *     sub_18029B5D0 @ 0x18029B5D0 (sub_18029B5D0.c)
 *     sub_18029CB64 @ 0x18029CB64 (sub_18029CB64.c)
 *     sub_18029CD68 @ 0x18029CD68 (sub_18029CD68.c)
 *     sub_1805203B4 @ 0x1805203B4 (sub_1805203B4.c)
 */

__int64 __fastcall sub_1804480EC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // esi

  if ( !(unsigned int)sub_18029B5D0() || a3 && (unsigned int)sub_18029CB64(a2) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)sub_18029CD68(a1) )
    {
      *(_DWORD *)(a4 + 8) = 1;
LABEL_12:
      *(_WORD *)a4 = 19;
      return 0LL;
    }
  }
  *(_DWORD *)(a4 + 8) = 0;
  *(_WORD *)a4 = 19;
  if ( !(unsigned int)sub_1805203B4(a2) )
  {
    *(_DWORD *)(a4 + 8) = 2;
    goto LABEL_12;
  }
  if ( !v8 && !(unsigned int)sub_180282484(a2, 0) )
  {
    *(_DWORD *)(a4 + 8) = 3;
    goto LABEL_12;
  }
  return 0LL;
}
