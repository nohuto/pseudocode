/*
 * XREFs of sub_180213A70 @ 0x180213A70
 * Callers:
 *     sub_180208A40 @ 0x180208A40 (sub_180208A40.c)
 *     sub_18020F634 @ 0x18020F634 (sub_18020F634.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1802249FC @ 0x1802249FC (sub_1802249FC.c)
 */

__int64 __fastcall sub_180213A70(__int64 *a1, __int64 a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = sub_180040E20(*a1, v5);
    if ( !(unsigned int)sub_1802249FC(a2, v6, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
