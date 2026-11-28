/*
 * XREFs of sub_18010117C @ 0x18010117C
 * Callers:
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 *     sub_18045FE7C @ 0x18045FE7C (sub_18045FE7C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800FF990 @ 0x1800FF990 (sub_1800FF990.c)
 */

__int64 __fastcall sub_18010117C(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  _QWORD *v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = (_QWORD *)sub_180040E20(*a1, v7);
    if ( !sub_1800FF990(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
