/*
 * XREFs of sub_1802A2B20 @ 0x1802A2B20
 * Callers:
 *     sub_180156E50 @ 0x180156E50 (sub_180156E50.c)
 *     sub_180156E60 @ 0x180156E60 (sub_180156E60.c)
 * Callees:
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_1802A24DC @ 0x1802A24DC (sub_1802A24DC.c)
 *     sub_1802A27C8 @ 0x1802A27C8 (sub_1802A27C8.c)
 */

__int64 __fastcall sub_1802A2B20(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = 1;
  if ( !a3 )
  {
    sub_1802A24DC(a1 - 8);
    return v4;
  }
  if ( a2 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    if ( v5 == a3 )
    {
      *(_QWORD *)(a1 + 152) = v5;
      sub_180044BA0(a1, 1);
      sub_1802A27C8(a1 - 8, 0);
      sub_1802A24DC(a1 - 8);
      return 0;
    }
  }
  else if ( *(_QWORD *)(a1 + 152) == a3 )
  {
    *(_QWORD *)(a1 + 152) = 0LL;
    sub_180044BA0(a1, 0);
    return 0;
  }
  return v4;
}
