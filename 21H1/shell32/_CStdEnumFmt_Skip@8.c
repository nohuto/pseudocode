/*
 * XREFs of _CStdEnumFmt_Skip@8 @ 0x69A0FB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStdEnumFmt_Skip(int a1, int a2)
{
  unsigned int v2; // eax

  *(_DWORD *)(a1 + 8) += a2;
  v2 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) <= v2 )
    return 0;
  *(_DWORD *)(a1 + 8) = v2;
  return 1;
}
