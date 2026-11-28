/*
 * XREFs of sub_1802A1234 @ 0x1802A1234
 * Callers:
 *     sub_180043980 @ 0x180043980 (sub_180043980.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1802A1234(__int64 *a1, int a2, __int64 *a3)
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
  {
LABEL_7:
    *a3 = 0LL;
    return 0xFFFFFFFFLL;
  }
  else
  {
    while ( 1 )
    {
      v8 = sub_180040E20(*a1, v7);
      if ( *(_DWORD *)(v8 + 20) == a2 )
        break;
      if ( (int)++v7 >= v6 )
        goto LABEL_7;
    }
    *a3 = v8;
    return v7;
  }
}
