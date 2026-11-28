/*
 * XREFs of sub_180368870 @ 0x180368870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180365450 @ 0x180365450 (sub_180365450.c)
 */

__int64 __fastcall sub_180368870(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 7) = 0;
    *v5 = off_1805E0E70;
    v5[1] = off_1805E0E10;
    v5[2] = off_1805E0E50;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D1910, a2, a3);
    sub_180365450((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
