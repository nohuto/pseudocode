/*
 * XREFs of ?GetTypeInfo@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69C80090
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z @ 0x69C80034 (-GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z.c)
 */

HRESULT __stdcall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetTypeInfo(
        int a1,
        int a2,
        LCID a3,
        struct ITypeInfo **a4)
{
  if ( a2 )
    return -2147352565;
  else
    return ATL::CComTypeInfoHolder::GetTI(
             (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
             a3,
             a4);
}
