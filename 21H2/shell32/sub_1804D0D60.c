/*
 * XREFs of sub_1804D0D60 @ 0x1804D0D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 */

_BOOL8 __fastcall sub_1804D0D60(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rbx
  signed int v5; // eax
  __int64 v6; // rcx
  _WORD *v7; // rax
  __int64 v8; // rdx
  char *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  signed __int64 v12; // r9
  __int16 v13; // dx
  char *v14; // rax

  v4 = (_WORD *)(a1 + 48);
  v5 = sub_180092E30((_WORD *)(a1 + 48), 260LL, a2);
  if ( v5 >= 0 && a3 )
  {
    v6 = 260LL;
    v7 = v4;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
      v8 = 260 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = (char *)&v4[v8];
      v10 = 260 - v8;
      if ( v8 != 260 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L"\\" - v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      *(_WORD *)v14 = 0;
      v5 = v10 == 0 ? 0x8007007A : 0;
    }
    if ( v5 >= 0 )
      v5 = sub_1800AF960(v4, 260LL, a3);
  }
  return v5 >= 0;
}
