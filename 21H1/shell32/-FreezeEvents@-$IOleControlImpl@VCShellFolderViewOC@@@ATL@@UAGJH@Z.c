/*
 * XREFs of ?FreezeEvents@?$IOleControlImpl@VCShellFolderViewOC@@@ATL@@UAGJH@Z @ 0x69C7F8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IOleControlImpl<CShellFolderViewOC>::FreezeEvents(int a1, int a2)
{
  int v2; // ecx

  v2 = a1 != 0 ? a1 - 144 : 0;
  *(_DWORD *)(v2 + 96) += 2 * (a2 != 0) - 1;
  return 0;
}
