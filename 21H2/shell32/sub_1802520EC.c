/*
 * XREFs of sub_1802520EC @ 0x1802520EC
 * Callers:
 *     sub_180254ACC @ 0x180254ACC (sub_180254ACC.c)
 *     sub_1804DB884 @ 0x1804DB884 (sub_1804DB884.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180252088 @ 0x180252088 (sub_180252088.c)
 */

__int64 __fastcall sub_1802520EC(__int64 a1, __int64 a2, LPBC *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v5 = (char *)sub_180114470(0x40uLL);
  v8 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = off_1805BE0E0;
    *((_QWORD *)v5 + 1) = off_1805BE0C0;
    *((_QWORD *)v5 + 2) = off_1805BE098;
    *((_QWORD *)v5 + 4) = a2;
    *((_DWORD *)v5 + 14) = 0;
    *(IID *)(v5 + 40) = stru_180625EE0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_180252088(v7, v6, (__int64)v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
