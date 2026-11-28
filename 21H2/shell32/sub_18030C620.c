/*
 * XREFs of sub_18030C620 @ 0x18030C620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18030C1A0 @ 0x18030C1A0 (sub_18030C1A0.c)
 */

__int64 __fastcall sub_18030C620(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x90uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = off_1805DBBB0;
    v6[2] = off_1805DBB38;
    v6[3] = off_1805DBB08;
    v6[4] = off_1805DBAE0;
    *((_DWORD *)v6 + 10) = 1;
    v6[6] = 0LL;
    v6[7] = 100LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 96;
    v6[9] = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    v6[15] = 0LL;
    v6[16] = 0LL;
    *((_DWORD *)v6 + 34) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1010, a2, a3);
    sub_18030C1A0((volatile signed __int32 *)v7);
  }
  return v5;
}
