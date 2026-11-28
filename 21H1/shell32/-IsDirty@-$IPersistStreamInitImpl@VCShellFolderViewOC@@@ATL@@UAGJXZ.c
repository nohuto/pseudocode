/*
 * XREFs of ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJXZ @ 0x69C80C80
 * Callers:
 *     ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJXZ @ 0x699B3850 (-IsDirty@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::IsDirty(int a1)
{
  return (*(_DWORD *)(a1 != 0 ? a1 - 136 + 0x64 : 100) & 0x80) == 0;
}
