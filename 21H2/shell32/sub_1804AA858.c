/*
 * XREFs of sub_1804AA858 @ 0x1804AA858
 * Callers:
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804AA918 @ 0x1804AA918 (sub_1804AA918.c)
 */

__int64 __fastcall sub_1804AA858(__int64 a1, int a2, _QWORD *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (char *)sub_180114470(0x40uLL);
  v8 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = off_1805BE0E0;
    *((_QWORD *)v6 + 1) = off_1805BE0C0;
    *((_QWORD *)v6 + 2) = off_1805BE098;
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = a2;
    *(IID *)(v6 + 40) = stru_180625EE0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_1804AA918(a1, v7, v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
