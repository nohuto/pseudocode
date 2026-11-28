/*
 * XREFs of s_CompareBitmapData @ 0x69CB13B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl s_CompareBitmapData(_DWORD *a1, _DWORD *a2)
{
  int result; // eax

  if ( a1[1] || a2[1] )
    return 2 * (a2[1] == 0) - 1;
  result = a1[3] - a2[3];
  if ( !result )
    return a1[2] - a2[2];
  return result;
}
