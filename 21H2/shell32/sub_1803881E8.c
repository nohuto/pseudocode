/*
 * XREFs of sub_1803881E8 @ 0x1803881E8
 * Callers:
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 *     sub_180382CC0 @ 0x180382CC0 (sub_180382CC0.c)
 *     sub_1803833A0 @ 0x1803833A0 (sub_1803833A0.c)
 *     sub_180383890 @ 0x180383890 (sub_180383890.c)
 *     sub_180383980 @ 0x180383980 (sub_180383980.c)
 *     sub_180383B50 @ 0x180383B50 (sub_180383B50.c)
 *     sub_180384E00 @ 0x180384E00 (sub_180384E00.c)
 *     sub_180384F00 @ 0x180384F00 (sub_180384F00.c)
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 *     sub_180385320 @ 0x180385320 (sub_180385320.c)
 *     sub_1803860CC @ 0x1803860CC (sub_1803860CC.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 *     sub_1803869A0 @ 0x1803869A0 (sub_1803869A0.c)
 *     sub_180387128 @ 0x180387128 (sub_180387128.c)
 *     sub_180387664 @ 0x180387664 (sub_180387664.c)
 *     sub_180387B4C @ 0x180387B4C (sub_180387B4C.c)
 * Callees:
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 */

__int64 __fastcall sub_1803881E8(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, _QWORD *pv, int a8)
{
  _QWORD *v8; // r14
  _QWORD *v12; // rsi
  _QWORD *v13; // rdi
  int v14; // ebx
  unsigned int i; // ebp
  int v16; // eax
  _QWORD *v17; // rdx
  int v18; // eax

  v8 = (_QWORD *)a5;
  if ( a5 )
    *(_QWORD *)a5 = 0LL;
  v12 = pv;
  if ( pv )
    *pv = 0LL;
  v13 = (_QWORD *)a6;
  if ( a6 )
    *(_QWORD *)a6 = 0LL;
  v14 = -2147418113;
  for ( i = 0; ; ++i )
  {
    v16 = sub_1803878B0(a1, a2, i, 0LL, &a5, (__int64 *)&pv, &a6);
    v17 = (_QWORD *)a6;
    if ( v16 < 0 )
      break;
    if ( (a5 & 1) == 0 && (a4 & a3) == (a3 & *(_DWORD *)(a6 + 32)) )
    {
      v14 = 0;
      break;
    }
    CoTaskMemFree(pv);
  }
  if ( a8 )
  {
LABEL_16:
    if ( v14 < 0 )
      return (unsigned int)v14;
    goto LABEL_17;
  }
  if ( v14 < 0 )
  {
    v18 = sub_1803878B0(a1, a2, 0, 0LL, 0LL, (__int64 *)&pv, &a6);
    v17 = (_QWORD *)a6;
    v14 = v18;
    goto LABEL_16;
  }
LABEL_17:
  if ( v8 )
    *v8 = *v17;
  if ( v12 )
    *v12 = v17;
  if ( v13 )
    *v13 = pv;
  else
    CoTaskMemFree(pv);
  return (unsigned int)v14;
}
