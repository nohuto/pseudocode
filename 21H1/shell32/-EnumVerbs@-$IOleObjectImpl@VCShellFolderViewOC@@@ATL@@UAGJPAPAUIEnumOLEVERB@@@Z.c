/*
 * XREFs of ?EnumVerbs@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumOLEVERB@@@Z @ 0x69C7F7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumVerbs(int a1, LPENUMOLEVERB *ppenum)
{
  if ( ppenum )
    return OleRegEnumVerbs(&CLSID_ShellFolderViewOC, ppenum);
  else
    return -2147467261;
}
