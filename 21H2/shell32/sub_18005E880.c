/*
 * XREFs of sub_18005E880 @ 0x18005E880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005E8D0 @ 0x18005E8D0 (sub_18005E8D0.c)
 *     sub_18010F210 @ 0x18010F210 (sub_18010F210.c)
 */

__int64 __fastcall sub_18005E880(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    ++*(_DWORD *)(a1 + 28);
  else
    ++*(_DWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) )
    sub_18010F210(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24) == 0);
  else
    return (unsigned int)sub_18005E8D0(a2);
  return v2;
}
