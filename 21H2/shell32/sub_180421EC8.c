/*
 * XREFs of sub_180421EC8 @ 0x180421EC8
 * Callers:
 *     sub_18042118C @ 0x18042118C (sub_18042118C.c)
 * Callees:
 *     sub_180420878 @ 0x180420878 (sub_180420878.c)
 */

__int64 __fastcall sub_180421EC8(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v4; // r8d
  unsigned __int16 v5; // cx
  __int64 v6; // rsi
  __int64 v7; // r11

  v2 = 0LL;
  if ( a1 && a2 >= 0x2C )
  {
    v4 = *(_DWORD *)(a1 + 32);
    if ( !v4 )
    {
      v5 = *(_WORD *)(a1 + 14);
      if ( v5 <= 8u )
        v4 = 1 << v5;
    }
    if ( ((*(_WORD *)(a1 + 14) - 16) & 0xFFEF) == 0 && *(_DWORD *)(a1 + 16) == 3 )
      v4 = 3;
    v6 = (unsigned int)(4 * v4);
    if ( v6 + (unsigned __int64)(unsigned int)sub_180420878(a1) + 40 <= a2 )
      return v6 + v7 + 40;
  }
  return v2;
}
