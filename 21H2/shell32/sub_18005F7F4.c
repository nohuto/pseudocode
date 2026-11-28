/*
 * XREFs of sub_18005F7F4 @ 0x18005F7F4
 * Callers:
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_18005F7D0 @ 0x18005F7D0 (sub_18005F7D0.c)
 * Callees:
 *     sub_18005F84C @ 0x18005F84C (sub_18005F84C.c)
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     sub_180542450 @ 0x180542450 (sub_180542450.c)
 */

__int64 __fastcall sub_18005F7F4(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // edx
  unsigned int v7; // edi

  v2 = 0;
  if ( !a2 )
    return (unsigned int)sub_1800BFC64(*(_QWORD *)(a1 + 912));
  v6 = a2 - 1;
  if ( !v6 )
    return (unsigned int)sub_18005F84C(*(_QWORD *)(a1 + 912));
  if ( v6 == 1 )
  {
    v7 = sub_1800BFC64(*(_QWORD *)(a1 + 912));
    while ( (--v7 & 0x80000000) == 0 )
    {
      if ( (unsigned int)sub_180542450(*(_QWORD *)(a1 + 912), v7) )
        ++v2;
    }
  }
  return v2;
}
