/*
 * XREFs of ?GetUserClassID@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAU_GUID@@@Z @ 0x69C7F950
 * Callers:
 *     ?GetClassID@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAU_GUID@@@Z @ 0x699B3820 (-GetClassID@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetUserClassID(int a1, GUID *a2)
{
  int result; // eax

  if ( !a2 )
    return -2147467261;
  result = 0;
  *a2 = CLSID_ShellFolderViewOC;
  return result;
}
