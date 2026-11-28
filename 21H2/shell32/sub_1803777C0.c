/*
 * XREFs of sub_1803777C0 @ 0x1803777C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180374FB0 @ 0x180374FB0 (sub_180374FB0.c)
 */

__int64 __fastcall sub_1803777C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805E1598;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D1AB0, a2, a3);
    sub_180374FB0(v6);
  }
  return v5;
}
