/*
 * XREFs of sub_18010A080 @ 0x18010A080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A110 @ 0x18010A110 (sub_18010A110.c)
 *     sub_18010A164 @ 0x18010A164 (sub_18010A164.c)
 *     sub_18010E960 @ 0x18010E960 (sub_18010E960.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18010A080(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(688LL, &unk_180704D38);
  if ( v6 )
    v7 = (void *)sub_18010A164(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18010A110(v7, a2, a3);
    sub_18010E960(v7);
  }
  return v5;
}
