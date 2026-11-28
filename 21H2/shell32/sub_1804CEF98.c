/*
 * XREFs of sub_1804CEF98 @ 0x1804CEF98
 * Callers:
 *     sub_1804ADF60 @ 0x1804ADF60 (sub_1804ADF60.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804CDDF0 @ 0x1804CDDF0 (sub_1804CDDF0.c)
 */

__int64 __fastcall sub_1804CEF98(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x70uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[9] = 0LL;
    v5[12] = 0LL;
    v5[13] = 0LL;
    *((_BYTE *)v5 + 64) = 0;
    *v5 = off_1805F05B0;
    v5[2] = off_1805F05D8;
    v5[3] = off_1805F03C8;
    v5[4] = off_1805F0468;
    v5[5] = off_1805F0388;
    v5[6] = off_1805F03A8;
    v5[7] = off_1805F0360;
    v5[10] = off_1805F0368;
    *((_DWORD *)v5 + 22) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D2D80, &stru_1806226E8, a3);
    sub_1804CDDF0((volatile signed __int32 *)v6);
  }
  return v4;
}
