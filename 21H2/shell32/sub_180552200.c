/*
 * XREFs of sub_180552200 @ 0x180552200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180551FB0 @ 0x180551FB0 (sub_180551FB0.c)
 *     sub_1805527E0 @ 0x1805527E0 (sub_1805527E0.c)
 */

__int64 __fastcall sub_180552200(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x20uLL);
  if ( v5 )
    v6 = (void *)sub_180551FB0((__int64)v5, *(_QWORD *)(a1 + 16));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D3560, &stru_180636BD8, a2);
    sub_1805527E0(v6);
  }
  return v4;
}
