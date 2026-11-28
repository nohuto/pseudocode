/*
 * XREFs of sub_1800BD7E0 @ 0x1800BD7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 *     sub_1800BD874 @ 0x1800BD874 (sub_1800BD874.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800BD7E0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(144LL, &unk_180704D38);
  if ( v6 )
    v7 = (void *)sub_1800BD874(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C0DF0, a2, a3);
    sub_1800BBAD0((volatile signed __int32 *)v7);
  }
  return v5;
}
