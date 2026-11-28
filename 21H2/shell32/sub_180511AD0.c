/*
 * XREFs of sub_180511AD0 @ 0x180511AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180511AD0(__int64 a1, __int128 *a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int128 v9; // xmm0

  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              v8 = v7 - 1;
              if ( v8 )
              {
                if ( v8 == 1 )
                  v9 = xmmword_180637038;
                else
                  v9 = xmmword_180624EC0;
              }
              else
              {
                v9 = xmmword_1806376A8;
              }
            }
            else
            {
              v9 = xmmword_180637448;
            }
          }
          else
          {
            v9 = xmmword_180637518;
          }
        }
        else
        {
          v9 = xmmword_180637788;
        }
      }
      else
      {
        v9 = xmmword_1806374E8;
      }
    }
    else
    {
      v9 = xmmword_1806377F8;
    }
  }
  else
  {
    v9 = xmmword_180637778;
  }
  *a2 = v9;
  return 0LL;
}
