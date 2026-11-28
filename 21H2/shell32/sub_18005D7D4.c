/*
 * XREFs of sub_18005D7D4 @ 0x18005D7D4
 * Callers:
 *     sub_18005D660 @ 0x18005D660 (sub_18005D660.c)
 * Callees:
 *     sub_18005D840 @ 0x18005D840 (sub_18005D840.c)
 *     sub_180060130 @ 0x180060130 (sub_180060130.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 *__fastcall sub_18005D7D4(__int64 *a1)
{
  void *v2; // rax
  void *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (void *)sub_180114470(560LL, &unk_180704D38);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x230uLL);
    v4 = sub_18005D840(v3);
    if ( *a1 )
      sub_180060130(*a1);
    *a1 = v4;
  }
  return a1;
}
