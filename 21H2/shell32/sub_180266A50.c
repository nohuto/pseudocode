/*
 * XREFs of sub_180266A50 @ 0x180266A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180265020 @ 0x180265020 (sub_180265020.c)
 */

__int64 __fastcall sub_180266A50(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = off_1805D7A00;
    v6[1] = off_1805D7A48;
    *((_DWORD *)v6 + 4) = 1;
    *((_OWORD *)v6 + 3) = 0LL;
    *((_OWORD *)v6 + 4) = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    v6[11] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0700, a2, a3);
    sub_180265020((volatile signed __int32 *)v7);
  }
  return v5;
}
