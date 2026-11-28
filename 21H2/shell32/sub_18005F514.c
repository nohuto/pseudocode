/*
 * XREFs of sub_18005F514 @ 0x18005F514
 * Callers:
 *     sub_18005F4A0 @ 0x18005F4A0 (sub_18005F4A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005F514(int a1, __int128 *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int128 v9; // xmm0

  v2 = a1 - 1;
  if ( !v2 )
    goto LABEL_17;
  v3 = v2 - 1;
  if ( !v3 )
  {
    v9 = xmmword_180630C90;
    goto LABEL_10;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v9 = xmmword_180630CA0;
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = xmmword_180630CB0;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = xmmword_180630CC0;
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = xmmword_180630CD0;
    goto LABEL_10;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = xmmword_180630CE0;
    goto LABEL_10;
  }
  if ( v8 != 1 )
  {
LABEL_17:
    v9 = xmmword_180630C80;
    goto LABEL_10;
  }
  v9 = xmmword_180630CF0;
LABEL_10:
  *a2 = v9;
  return 0LL;
}
