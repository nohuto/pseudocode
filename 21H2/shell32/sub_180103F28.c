/*
 * XREFs of sub_180103F28 @ 0x180103F28
 * Callers:
 *     sub_180103D60 @ 0x180103D60 (sub_180103D60.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18010A4BC @ 0x18010A4BC (sub_18010A4BC.c)
 */

__int64 __fastcall sub_180103F28(__int64 *a1, __int64 a2)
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
    if ( !(unsigned int)sub_18010A4BC(a2, v6, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
