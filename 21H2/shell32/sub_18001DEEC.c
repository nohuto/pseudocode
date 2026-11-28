/*
 * XREFs of sub_18001DEEC @ 0x18001DEEC
 * Callers:
 *     sub_180066CC0 @ 0x180066CC0 (sub_180066CC0.c)
 * Callees:
 *     sub_1800B5E84 @ 0x1800B5E84 (sub_1800B5E84.c)
 */

char __fastcall sub_18001DEEC(__int64 a1, __int64 *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r11
  __int64 *v5; // r10
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = a2;
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    if ( *((_DWORD *)v5 + 2) == a4 )
    {
      v6 = *((_DWORD *)v5 + 2);
      v8 = *v5;
      v9 = v6;
      if ( !(unsigned __int8)sub_1800B5E84(a1, &v8) )
        break;
    }
    ++v4;
    v5 += 4;
    if ( v4 >= a3 )
      return 0;
  }
  return 1;
}
