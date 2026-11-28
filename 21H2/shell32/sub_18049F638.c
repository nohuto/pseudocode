/*
 * XREFs of sub_18049F638 @ 0x18049F638
 * Callers:
 *     sub_18049F970 @ 0x18049F970 (sub_18049F970.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1804A0DA4 @ 0x1804A0DA4 (sub_1804A0DA4.c)
 */

__int64 __fastcall sub_18049F638(__int64 *a1, __int64 a2)
{
  int v4; // edi
  unsigned int v5; // esi
  int v6; // ebp
  int v7; // edi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  int v11; // edi
  __int64 v12; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = -1;
  v6 = 0;
  v7 = v4 - 1;
  if ( v7 < 0 )
    return v5;
  while ( 1 )
  {
    v8 = (v7 + v6) / 2;
    v9 = sub_180040E20(*a1, v8);
    v10 = sub_1804A0DA4(a2, v9, 0LL);
    if ( v10 >= 0 )
      break;
    v7 = v8 - 1;
LABEL_9:
    if ( v6 > v7 )
      return v5;
  }
  if ( v10 > 0 )
  {
    v6 = v8 + 1;
    goto LABEL_9;
  }
  if ( v8 > 0 )
  {
    do
    {
      v11 = v8 - 1;
      v12 = sub_180040E20(*a1, v8 - 1);
      if ( (unsigned int)sub_1804A0DA4(a2, v12, 0LL) )
        break;
      --v8;
    }
    while ( v11 > 0 );
  }
  return (unsigned int)v8;
}
