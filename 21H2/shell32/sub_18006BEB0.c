/*
 * XREFs of sub_18006BEB0 @ 0x18006BEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BF70 @ 0x18006BF70 (sub_18006BF70.c)
 *     sub_18006BFA4 @ 0x18006BFA4 (sub_18006BFA4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18006BEB0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(192LL, &unk_180704D38);
  if ( v6 )
    v7 = (void *)sub_18006BFA4(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B8090, a2, a3);
    sub_18006BF70(v7);
  }
  return v5;
}
