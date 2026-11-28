/*
 * XREFs of sub_1801E2A00 @ 0x1801E2A00
 * Callers:
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801E4330 @ 0x1801E4330 (sub_1801E4330.c)
 */

__int64 __fastcall sub_1801E2A00(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // esi
  char *v9; // rax
  _QWORD *v10; // rdi
  int v11; // eax

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char *)sub_1800B8AC0(0x30uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &off_1805D56A8;
    *(_OWORD *)(v9 + 12) = *(_OWORD *)a1;
    v11 = *(_DWORD *)(a1 + 16);
    v10[5] = 0LL;
    *((_DWORD *)v10 + 7) = v11;
    v10[4] = a2;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805D00F0, a3, a4);
    sub_1801E4330(v10);
  }
  return v8;
}
