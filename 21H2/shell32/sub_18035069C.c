/*
 * XREFs of sub_18035069C @ 0x18035069C
 * Callers:
 *     sub_180350DE0 @ 0x180350DE0 (sub_180350DE0.c)
 *     sub_180350EC0 @ 0x180350EC0 (sub_180350EC0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180352810 @ 0x180352810 (sub_180352810.c)
 */

__int64 __fastcall sub_18035069C(__int64 *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &off_1805E0888;
    v8 = *a1;
    *a1 = 0LL;
    v7[2] = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1720, &stru_180620D60, a3);
    sub_180352810(v7);
  }
  return v5;
}
