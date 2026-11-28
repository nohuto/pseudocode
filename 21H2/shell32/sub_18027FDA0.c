/*
 * XREFs of sub_18027FDA0 @ 0x18027FDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027FDA0(__int64 a1, __int128 *a2)
{
  int v2; // r8d
  int v3; // r8d
  __int128 v4; // xmm0

  v2 = *(_DWORD *)(a1 + 12);
  if ( !v2 )
  {
    v4 = xmmword_180624E20;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = xmmword_180624E40;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    v4 = xmmword_180624E30;
LABEL_7:
    *a2 = v4;
  }
  return 0LL;
}
