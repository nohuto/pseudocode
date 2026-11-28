/*
 * XREFs of sub_180098770 @ 0x180098770
 * Callers:
 *     sub_18000DA40 @ 0x18000DA40 (sub_18000DA40.c)
 *     sub_1800501B0 @ 0x1800501B0 (sub_1800501B0.c)
 *     sub_180052FF4 @ 0x180052FF4 (sub_180052FF4.c)
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_180058584 @ 0x180058584 (sub_180058584.c)
 *     sub_18005D9C0 @ 0x18005D9C0 (sub_18005D9C0.c)
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_18007FFB4 @ 0x18007FFB4 (sub_18007FFB4.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18009A870 @ 0x18009A870 (sub_18009A870.c)
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_1800AD698 @ 0x1800AD698 (sub_1800AD698.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 *     sub_1800AED68 @ 0x1800AED68 (sub_1800AED68.c)
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     sub_1800D1F68 @ 0x1800D1F68 (sub_1800D1F68.c)
 *     sub_1800F467C @ 0x1800F467C (sub_1800F467C.c)
 *     sub_1801089D4 @ 0x1801089D4 (sub_1801089D4.c)
 *     sub_180108B50 @ 0x180108B50 (sub_180108B50.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 *     sub_180209508 @ 0x180209508 (sub_180209508.c)
 *     sub_1802A1E30 @ 0x1802A1E30 (sub_1802A1E30.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 *     sub_1802B0440 @ 0x1802B0440 (sub_1802B0440.c)
 *     sub_1802B0780 @ 0x1802B0780 (sub_1802B0780.c)
 *     sub_1802B0B78 @ 0x1802B0B78 (sub_1802B0B78.c)
 *     sub_18039A698 @ 0x18039A698 (sub_18039A698.c)
 *     sub_1803B1140 @ 0x1803B1140 (sub_1803B1140.c)
 *     sub_1803B14CC @ 0x1803B14CC (sub_1803B14CC.c)
 *     sub_1803CA3E4 @ 0x1803CA3E4 (sub_1803CA3E4.c)
 *     sub_180411540 @ 0x180411540 (sub_180411540.c)
 *     sub_180448CC4 @ 0x180448CC4 (sub_180448CC4.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180462F84 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_1804677C0 @ 0x1804677C0 (sub_1804677C0.c)
 *     sub_1804947CC @ 0x1804947CC (sub_1804947CC.c)
 *     sub_1804A15E0 @ 0x1804A15E0 (sub_1804A15E0.c)
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 *     sub_1804C53F8 @ 0x1804C53F8 (sub_1804C53F8.c)
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 *     sub_1804E022C @ 0x1804E022C (sub_1804E022C.c)
 *     sub_1804EA42C @ 0x1804EA42C (sub_1804EA42C.c)
 *     sub_18059EBC0 @ 0x18059EBC0 (sub_18059EBC0.c)
 *     sub_1805A1B38 @ 0x1805A1B38 (sub_1805A1B38.c)
 *     sub_1805A5434 @ 0x1805A5434 (sub_1805A5434.c)
 *     sub_1805A79F4 @ 0x1805A79F4 (sub_1805A79F4.c)
 *     sub_1805A7E94 @ 0x1805A7E94 (sub_1805A7E94.c)
 *     sub_1805A7FC0 @ 0x1805A7FC0 (sub_1805A7FC0.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

_QWORD *__fastcall sub_180098770(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // rdi
  size_t v11; // rbx
  _QWORD *result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !a2 && a3 == -1LL )
  {
    sub_1801DDB74(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v6 = a3;
  if ( a2 )
  {
    v7 = a3;
    v8 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v7 = 0x7FFFFFFFLL;
    for ( ; v7; --v7 )
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
    }
    v6 = (v8 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v3 = v6;
  v9 = CoTaskMemAlloc(2 * v3 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = 2 * v6;
      if ( v11 )
      {
        if ( 2 * v3 + 2 < v11 )
        {
          memset(v9, 0, 2 * v3 + 2);
          *(_DWORD *)o__errno() = 34;
          o__invalid_parameter_noinfo();
        }
        else
        {
          memcpy(v9, a2, v11);
        }
      }
      v10[v11 / 2] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v3] = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
