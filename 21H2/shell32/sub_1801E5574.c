/*
 * XREFs of sub_1801E5574 @ 0x1801E5574
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_18005A910 @ 0x18005A910 (sub_18005A910.c)
 *     sub_1801E2720 @ 0x1801E2720 (sub_1801E2720.c)
 *     sub_1801E3BE8 @ 0x1801E3BE8 (sub_1801E3BE8.c)
 *     sub_180251D78 @ 0x180251D78 (sub_180251D78.c)
 *     sub_180253F70 @ 0x180253F70 (sub_180253F70.c)
 *     sub_1802A1F98 @ 0x1802A1F98 (sub_1802A1F98.c)
 *     sub_1802A667C @ 0x1802A667C (sub_1802A667C.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_180324F8C @ 0x180324F8C (sub_180324F8C.c)
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 *     sub_18032D3DC @ 0x18032D3DC (sub_18032D3DC.c)
 *     sub_180337228 @ 0x180337228 (sub_180337228.c)
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034EBC0 @ 0x18034EBC0 (sub_18034EBC0.c)
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 *     sub_180474914 @ 0x180474914 (sub_180474914.c)
 *     sub_180488460 @ 0x180488460 (sub_180488460.c)
 *     sub_180491D14 @ 0x180491D14 (sub_180491D14.c)
 *     sub_180503894 @ 0x180503894 (sub_180503894.c)
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_1805254F8 @ 0x1805254F8 (sub_1805254F8.c)
 *     sub_180525A90 @ 0x180525A90 (sub_180525A90.c)
 *     sub_1805260C4 @ 0x1805260C4 (sub_1805260C4.c)
 *     sub_180527E48 @ 0x180527E48 (sub_180527E48.c)
 *     sub_18052BC6C @ 0x18052BC6C (sub_18052BC6C.c)
 *     sub_18052C2C0 @ 0x18052C2C0 (sub_18052C2C0.c)
 *     sub_18052C610 @ 0x18052C610 (sub_18052C610.c)
 *     sub_180540F20 @ 0x180540F20 (sub_180540F20.c)
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 *     sub_1805A99A0 @ 0x1805A99A0 (sub_1805A99A0.c)
 * Callees:
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 */

__int64 __fastcall sub_1801E5574(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 v10; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        v9 = v7 <= 0x1000;
        v10 = a2;
        if ( v9 )
          v8 = v6;
        if ( a2 <= v8 )
          v10 = v8;
        if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v11[0] = 0LL;
        if ( is_mul_ok(v2, 8uLL) )
        {
          result = sub_180048880((__int64)v11, (v2 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v2, v11);
          if ( (int)result >= 0 )
          {
            *(_QWORD *)a1 = v11[0];
            *(_QWORD *)(a1 + 24) = v2;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
