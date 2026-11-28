/*
 * XREFs of ?GetTypeInfoCount@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJPAI@Z @ 0x69C800C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetTypeInfoCount(
        int a1,
        _DWORD *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 1;
  return 0;
}
