/*
 * XREFs of sub_18006DECC @ 0x18006DECC
 * Callers:
 *     sub_18006DE00 @ 0x18006DE00 (sub_18006DE00.c)
 * Callees:
 *     sub_18006E030 @ 0x18006E030 (sub_18006E030.c)
 *     sub_18006E058 @ 0x18006E058 (sub_18006E058.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18006DECC(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  void *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_180114470(48LL, &unk_180704D38);
  if ( v4 )
    v5 = (void *)sub_18006E058(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_1805B9FF0, &stru_18061CFE0, a2);
    sub_18006E030(v5);
  }
  return v3;
}
