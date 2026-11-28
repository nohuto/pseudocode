/*
 * XREFs of sub_180237630 @ 0x180237630
 * Callers:
 *     sub_18023B720 @ 0x18023B720 (sub_18023B720.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180232E18 @ 0x180232E18 (sub_180232E18.c)
 */

__int64 __fastcall sub_180237630(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  _QWORD *v6; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = (_QWORD *)sub_180040E20(*a1, v5);
    if ( !(unsigned int)sub_180232E18(a2, v6) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
