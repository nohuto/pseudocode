/*
 * XREFs of ?GetConnectionInterface@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJPAU_GUID@@@Z @ 0x69C7F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::GetConnectionInterface(
        int a1,
        GUID *a2)
{
  int result; // eax

  if ( !a2 )
    return -2147467261;
  result = 0;
  *a2 = DIID_DShellFolderViewEvents;
  return result;
}
