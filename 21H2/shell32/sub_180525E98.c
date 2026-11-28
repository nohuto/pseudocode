/*
 * XREFs of sub_180525E98 @ 0x180525E98
 * Callers:
 *     sub_180526020 @ 0x180526020 (sub_180526020.c)
 *     sub_180526E84 @ 0x180526E84 (sub_180526E84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180525E98(__int64 a1)
{
  __int64 result; // rax
  int v2; // r8d
  int v3; // edx
  bool v4; // zf
  int v5; // ecx

  result = 1LL;
  if ( (*(_BYTE *)(a1 + 60) & 1) == 0 || (v2 = 0, *(_DWORD *)(a1 + 372)) )
    v2 = 1;
  if ( (*(_BYTE *)(a1 + 60) & 2) == 0 || (v3 = 0, *(_DWORD *)(a1 + 420)) )
    v3 = 1;
  if ( (*(_BYTE *)(a1 + 60) & 4) == 0 || (v4 = *(_DWORD *)(a1 + 468) == 0, v5 = 0, !v4) )
    v5 = 1;
  if ( !v2 || !v3 || !v5 )
    return 0LL;
  return result;
}
