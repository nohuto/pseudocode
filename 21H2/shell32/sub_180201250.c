/*
 * XREFs of sub_180201250 @ 0x180201250
 * Callers:
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_18020B078 @ 0x18020B078 (sub_18020B078.c)
 * Callees:
 *     sub_180200E90 @ 0x180200E90 (sub_180200E90.c)
 */

char __fastcall sub_180201250(__int64 a1, _DWORD *a2, unsigned int a3, int a4)
{
  __int64 v4; // r10
  _DWORD *v5; // rbx
  __int64 v7; // rcx
  __int64 v9; // rdx
  unsigned int v10; // eax

  v4 = *(_QWORD *)(a1 + 24);
  v5 = a2;
  if ( v4 )
  {
    v7 = v4 + 80LL * *(unsigned __int16 *)(a1 + 34);
    if ( a3 < *(_DWORD *)(v7 + 4) )
    {
      if ( !a4 )
      {
LABEL_4:
        sub_180200E90(v7, a2);
        return 1;
      }
      v7 = 0LL;
      v9 = v4 + 80LL * *(unsigned __int16 *)(a1 + 32);
      if ( v4 != v9 )
      {
        do
        {
          if ( *(_DWORD *)(v4 + 8) == a4 )
          {
            v10 = *(_DWORD *)(v4 + 4);
            if ( v10 > a3 && (!v7 || v10 < *(_DWORD *)(v7 + 4)) )
              v7 = v4;
          }
          v4 += 80LL;
        }
        while ( v4 != v9 );
        if ( v7 )
        {
          a2 = v5;
          goto LABEL_4;
        }
      }
    }
  }
  return 0;
}
