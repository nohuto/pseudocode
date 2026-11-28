/*
 * XREFs of sub_1803BBE10 @ 0x1803BBE10
 * Callers:
 *     sub_18038B8A8 @ 0x18038B8A8 (sub_18038B8A8.c)
 *     sub_1803D1760 @ 0x1803D1760 (sub_1803D1760.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B5064 @ 0x1803B5064 (sub_1803B5064.c)
 *     sub_1803B66D0 @ 0x1803B66D0 (sub_1803B66D0.c)
 */

__int64 __fastcall sub_1803BBE10(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x480uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = off_1805E2C98;
    v6[1] = off_1805E2C78;
    v6[2] = off_1805E2D08;
    v6[3] = off_1805E2CD8;
    v6[4] = off_1805E2C50;
    v6[138] = 0LL;
    v6[139] = 0LL;
    v6[140] = 0LL;
    v6[141] = 0LL;
    v6[142] = 0LL;
    v6[143] = 0LL;
    *((_WORD *)v6 + 22) = 0;
    *((_WORD *)v6 + 279) = 0;
    *((_WORD *)v6 + 536) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1803B5064((__int64)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D1E60, a2, a3);
    sub_1803B66D0((volatile signed __int32 *)v7);
  }
  else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
  {
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x1Cu, (__int64)&unk_180661490, -2147024882);
  }
  return (unsigned int)v5;
}
