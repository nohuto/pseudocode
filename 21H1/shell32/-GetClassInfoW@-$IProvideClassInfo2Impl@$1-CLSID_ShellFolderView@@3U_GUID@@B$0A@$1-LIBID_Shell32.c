/*
 * XREFs of ?GetClassInfoW@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJPAPAUITypeInfo@@@Z @ 0x69C7F980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z @ 0x69C80034 (-GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z.c)
 */

int __stdcall ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetClassInfoW(
        int a1,
        struct ITypeInfo **a2)
{
  return ATL::CComTypeInfoHolder::GetTI(
           (ATL::CComTypeInfoHolder *)ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
           0,
           a2);
}
