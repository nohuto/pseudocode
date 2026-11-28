/*
 * XREFs of sub_1800EBC10 @ 0x1800EBC10
 * Callers:
 *     sub_1800EB8A0 @ 0x1800EB8A0 (sub_1800EB8A0.c)
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 *     sub_18010EEC0 @ 0x18010EEC0 (sub_18010EEC0.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 */

BOOL __fastcall sub_1800EBC10(__int64 a1)
{
  BOOL result; // eax
  _QWORD *v3; // rbx
  int v4; // eax
  void *v5; // rcx

  result = sub_18005EB70(*(void **)(a1 + 64));
  *(_QWORD *)(a1 + 64) = 0LL;
  v3 = *(_QWORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = *(_DWORD *)v3;
    if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
    {
      v5 = (void *)v3[1];
      if ( v5 )
      {
        sub_18005EB70(v5);
        v3[1] = 0LL;
        v4 = *(_DWORD *)v3;
      }
      *((_DWORD *)v3 + 4) = 0;
    }
    *(_DWORD *)v3 = v4 & 0xE0000000;
    result = sub_18005EB70(v3);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return result;
}
