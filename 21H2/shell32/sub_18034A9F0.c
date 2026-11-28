/*
 * XREFs of sub_18034A9F0 @ 0x18034A9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180349A10 @ 0x180349A10 (sub_180349A10.c)
 */

__int64 __fastcall sub_18034A9F0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x270uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = off_1805DFD08;
    v6[1] = off_1805DFD28;
    v6[2] = off_1805DFD68;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_BYTE *)v6 + 98) = 0;
    *((_WORD *)v6 + 50) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D15A0, a2, a3);
    sub_180349A10((volatile signed __int32 *)v7);
  }
  return v5;
}
