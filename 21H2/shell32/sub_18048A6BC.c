/*
 * XREFs of sub_18048A6BC @ 0x18048A6BC
 * Callers:
 *     sub_180490378 @ 0x180490378 (sub_180490378.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1804087A4 @ 0x1804087A4 (sub_1804087A4.c)
 *     sub_18048BDB0 @ 0x18048BDB0 (sub_18048BDB0.c)
 *     sub_18048C390 @ 0x18048C390 (sub_18048C390.c)
 *     sub_18048C3BC @ 0x18048C3BC (sub_18048C3BC.c)
 */

__int64 __fastcall sub_18048A6BC(__int64 a1, int a2, __int64 a3, void **a4)
{
  IUnknown *v7; // rax
  IUnknown *v8; // rbx
  int v9; // edi
  struct IUnknownVtbl *lpVtbl; // rcx

  *a4 = 0LL;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1804087A4(*((_QWORD *)off_1806FE008 + 2), 0x3Fu, (__int64)&unk_18066E498, a1);
  v7 = (IUnknown *)sub_180114470(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    LODWORD(v7[2].lpVtbl) = 1;
    v7->lpVtbl = (struct IUnknownVtbl *)&off_1805ECDC0;
    v7[1].lpVtbl = (struct IUnknownVtbl *)off_1805ECDA0;
    v7[3].lpVtbl = 0LL;
    v7[4].lpVtbl = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_15:
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x40u, (__int64)&unk_18066E498, v9);
    return (unsigned int)v9;
  }
  lpVtbl = v8[4].lpVtbl;
  if ( lpVtbl != (struct IUnknownVtbl *)a1 )
  {
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      lpVtbl = v8[4].lpVtbl;
    }
    v8[4].lpVtbl = (struct IUnknownVtbl *)a1;
    if ( lpVtbl )
      sub_18048C3BC(lpVtbl);
  }
  LODWORD(v8[5].lpVtbl) = a2;
  v9 = sub_18048BDB0(v8, (IID *)&stru_18066E488, a4);
  sub_18048C390(v8);
  if ( v9 < 0 )
    goto LABEL_15;
  return (unsigned int)v9;
}
