/*
 * XREFs of sub_180067520 @ 0x180067520
 * Callers:
 *     sub_180160D20 @ 0x180160D20 (sub_180160D20.c)
 *     sub_180160D30 @ 0x180160D30 (sub_180160D30.c)
 *     sub_180160D40 @ 0x180160D40 (sub_180160D40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180067520(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
