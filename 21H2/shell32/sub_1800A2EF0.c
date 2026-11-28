/*
 * XREFs of sub_1800A2EF0 @ 0x1800A2EF0
 * Callers:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     sub_1800A1770 @ 0x1800A1770 (sub_1800A1770.c)
 *     sub_1800A2B90 @ 0x1800A2B90 (sub_1800A2B90.c)
 *     sub_1800B7D24 @ 0x1800B7D24 (sub_1800B7D24.c)
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 *     ?write_double_translated_ansi_nolock@@YA?AUwrite_result@?A0x4392dfaa@@HQEBDI@Z @ 0x1800F21C4 (-write_double_translated_ansi_nolock@@YA-AUwrite_result@-A0x4392dfaa@@HQEBDI@Z.c)
 *     sub_1800F2568 @ 0x1800F2568 (sub_1800F2568.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_1802717BC @ 0x1802717BC (sub_1802717BC.c)
 *     sub_1802CB788 @ 0x1802CB788 (sub_1802CB788.c)
 *     sub_180357230 @ 0x180357230 (sub_180357230.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E13C4 @ 0x1801E13C4 (sub_1801E13C4.c)
 */

__int64 __fastcall sub_1800A2EF0(
        char *a1,
        unsigned __int64 a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        char **a5,
        unsigned __int64 *a6,
        int a7)
{
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  char *v12; // rdi
  int v13; // esi
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  signed __int64 v16; // r10
  _WORD *v17; // rdx
  __int16 v18; // cx
  __int64 result; // rax
  char *v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0LL;
  if ( (a7 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v10 = 2147942487LL;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v10 = 2147942487LL;
  }
  if ( (int)v10 >= 0 )
  {
    v11 = a2;
    v12 = a1;
    v21 = a2;
    v20 = a1;
    if ( a4 >= 0x7FFFFFFF )
    {
      v13 = -2147024809;
      if ( a2 )
        *(_WORD *)a1 = 0;
    }
    else
    {
      if ( (a7 & 0x100) != 0 && !a3 )
      {
        a3 = &pszStart;
        a4 = 0LL;
      }
      v13 = 0;
      if ( (a7 & 0xFFFFE000) != 0 )
      {
        v13 = -2147024809;
        if ( a2 )
          *(_WORD *)a1 = 0;
        goto LABEL_34;
      }
      if ( !a2 )
      {
        if ( !a4 || !*a3 )
          goto LABEL_20;
        v13 = -2147024774;
        if ( !a1 )
          v13 = -2147024809;
        goto LABEL_34;
      }
      v14 = a4 - a2;
      v15 = a2;
      v16 = (char *)a3 - a1;
      v17 = a1;
      v10 = 0LL;
      while ( v14 + v15 )
      {
        v18 = *(_WORD *)((char *)v17 + v16);
        if ( !v18 )
          break;
        *v17 = v18;
        ++v10;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          v13 = -2147024774;
          --v10;
          break;
        }
      }
      v11 = a2 - v10;
      *v17 = 0;
      v21 = a2 - v10;
      v12 = &a1[2 * v10];
      v20 = v12;
      if ( v13 < 0 )
        goto LABEL_34;
      if ( (a7 & 0x200) != 0 && v11 > 1 )
      {
        v10 = 2 * v11;
        if ( 2 * v11 > 2 )
          memset(v12 + 2, (unsigned __int8)a7, v10 - 2);
      }
    }
    if ( v13 >= 0 )
    {
LABEL_20:
      if ( a5 )
        *a5 = v12;
      result = (unsigned int)v13;
      if ( a6 )
        *a6 = v11;
      return result;
    }
LABEL_34:
    if ( (a7 & 0x1C00) != 0 && a2 )
    {
      sub_1801E13C4(a1, 2 * a2, v10, &v20, &v21, a7);
      v12 = v20;
      v11 = v21;
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
      return (unsigned int)v13;
    goto LABEL_20;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *(_WORD *)a1 = 0;
  return result;
}
