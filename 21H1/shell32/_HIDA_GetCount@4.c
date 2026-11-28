/*
 * XREFs of _HIDA_GetCount@4 @ 0x69CB31DA
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AAEJXZ @ 0x69C3FA9D (-_UpdateProgressBar@CFilePropSheetPage@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall HIDA_GetCount(HGLOBAL hMem)
{
  int v2; // esi
  int *v3; // eax

  v2 = 0;
  v3 = (int *)GlobalLock(hMem);
  if ( v3 )
  {
    v2 = *v3;
    GlobalUnlock(hMem);
  }
  return v2;
}
