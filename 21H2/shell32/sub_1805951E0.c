/*
 * XREFs of sub_1805951E0 @ 0x1805951E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180595164 @ 0x180595164 (sub_180595164.c)
 */

__int64 __fastcall sub_1805951E0(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // r9d
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // r8d

  v2 = a1[5];
  if ( v2 == a2[5] )
  {
    return *a1 < *a2 ? -1 : 1;
  }
  else
  {
    sub_180595164(v2);
    v4 = sub_180595164(v3);
    v5 = -1;
    if ( v6 >= v4 )
      return 1;
  }
  return v5;
}
