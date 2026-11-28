/*
 * XREFs of sub_18054DFA0 @ 0x18054DFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054DE54 @ 0x18054DE54 (sub_18054DE54.c)
 *     sub_18054E6B0 @ 0x18054E6B0 (sub_18054E6B0.c)
 */

__int64 __fastcall sub_18054DFA0(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x20uLL);
  if ( v5 )
    v6 = (void *)sub_18054DE54((__int64)v5, *(_QWORD *)(a1 + 16));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D3560, &stru_180636BD8, a2);
    sub_18054E6B0(v6);
  }
  return v4;
}
