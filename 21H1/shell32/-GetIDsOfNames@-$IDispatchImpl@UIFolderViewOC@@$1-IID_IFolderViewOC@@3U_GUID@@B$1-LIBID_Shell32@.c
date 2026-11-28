/*
 * XREFs of ?GetIDsOfNames@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69C7FAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z @ 0x69C7FABB (-GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z.c)
 */

int __thiscall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetIDsOfNames(
        struct _GUID *this,
        int a2,
        int a3,
        unsigned __int16 **a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  return ATL::CComTypeInfoHolder::GetIDsOfNames((ATL::CComTypeInfoHolder *)this, this, a4, a5, a6, a7);
}
