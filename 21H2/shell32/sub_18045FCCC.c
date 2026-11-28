/*
 * XREFs of sub_18045FCCC @ 0x18045FCCC
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180101640 @ 0x180101640 (sub_180101640.c)
 */

__int64 __fastcall sub_18045FCCC(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR *a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  const WCHAR *v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 1;
  if ( v6 <= 1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = (const WCHAR *)sub_180040E20(*a1, v7);
    if ( !(unsigned int)sub_180101640(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
