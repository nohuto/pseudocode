/*
 * XREFs of sub_18049F704 @ 0x18049F704
 * Callers:
 *     sub_1804A05DC @ 0x1804A05DC (sub_1804A05DC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1804A0E80 @ 0x1804A0E80 (sub_1804A0E80.c)
 */

__int64 __fastcall sub_18049F704(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int v8; // edi
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v11; // rax
  int v12; // eax
  int v13; // edi
  __int64 v14; // rax

  if ( *a1 )
    v7 = *(_DWORD *)*a1;
  else
    v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = v7 - 1;
  if ( v10 < 0 )
  {
    return v9;
  }
  else
  {
    do
    {
      v9 = (v10 + v8) / 2;
      v11 = sub_180040E20(*a1, v9);
      v12 = sub_1804A0E80(a2, v11, a5);
      if ( v12 >= 0 )
      {
        if ( v12 <= 0 )
        {
          if ( (int)v9 > 0 )
          {
            do
            {
              v13 = v9 - 1;
              v14 = sub_180040E20(*a1, v9 - 1);
              if ( (unsigned int)sub_1804A0E80(a2, v14, a5) )
                break;
              --v9;
            }
            while ( v13 > 0 );
          }
          return v9;
        }
        v8 = v9 + 1;
      }
      else
      {
        v10 = v9 - 1;
      }
    }
    while ( v8 <= v10 );
    if ( v12 <= 0 )
      return v9;
  }
  return (unsigned int)v8;
}
