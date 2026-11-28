/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1802B0354
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1802AFFE4 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 */

__int64 __fastcall StringCchCopyNExW(char *a1, unsigned __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // r8
  char *v7; // r9
  __int64 v8; // r11
  __int16 v9; // ax
  char *v10; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // rdx

  v4 = 0;
  if ( !a1 && a2 || a2 > 0x7FFFFFFF )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_8;
  if ( a4 >= 0x7FFFFFFF )
  {
    v4 = -2147024809;
LABEL_8:
    if ( a2 )
      *(_WORD *)a1 = 0;
    return v4;
  }
  v4 = 0;
  if ( a2 )
  {
    v6 = a2;
    v7 = a1;
    v8 = 0LL;
    do
    {
      if ( v6 == a2 )
        break;
      v9 = *(_WORD *)&v7[(char *)word_1802F2BE8 - a1];
      if ( !v9 )
        break;
      *(_WORD *)v7 = v9;
      ++v8;
      v7 += 2;
      --v6;
    }
    while ( v6 );
    v10 = v7 - 2;
    if ( v6 )
      v10 = v7;
    v11 = v8 - 1;
    if ( v6 )
      v11 = v8;
    *(_WORD *)v10 = 0;
    v12 = a2 - v11;
    v4 = v6 == 0 ? 0x8007007A : 0;
    if ( v6 && v12 > 1 && 2 * v12 > 2 )
      memset_0(&a1[2 * v11 + 2], 0, 2 * v12 - 2);
  }
  return v4;
}
