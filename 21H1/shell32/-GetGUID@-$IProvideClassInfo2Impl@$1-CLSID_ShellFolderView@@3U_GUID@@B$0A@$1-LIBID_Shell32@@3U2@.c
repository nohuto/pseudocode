/*
 * XREFs of ?GetGUID@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJKPAU_GUID@@@Z @ 0x69C7FA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetGUID(
        int a1,
        int a2,
        GUID *a3)
{
  int result; // eax

  if ( !a3 )
    return -2147467261;
  result = -2147467259;
  *a3 = GUID_NULL;
  return result;
}
