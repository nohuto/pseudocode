/*
 * XREFs of sub_1804C38AC @ 0x1804C38AC
 * Callers:
 *     sub_1804C3AC0 @ 0x1804C3AC0 (sub_1804C3AC0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1804C3C30 @ 0x1804C3C30 (sub_1804C3C30.c)
 */

__int64 __fastcall sub_1804C38AC(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = sub_180040E20(*a1, v7);
    if ( !(unsigned int)sub_1804C3C30(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
