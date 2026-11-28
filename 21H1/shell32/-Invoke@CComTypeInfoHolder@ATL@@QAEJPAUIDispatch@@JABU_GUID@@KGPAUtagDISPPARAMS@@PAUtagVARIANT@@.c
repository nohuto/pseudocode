/*
 * XREFs of ?Invoke@CComTypeInfoHolder@ATL@@QAEJPAUIDispatch@@JABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C80B9B
 * Callers:
 *     ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C80B90 (-Invoke@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3U3@B$.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z @ 0x69C7FED5 (-GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z.c)
 */

HRESULT __thiscall ATL::CComTypeInfoHolder::Invoke(
        ATL::CComTypeInfoHolder *this,
        struct IDispatch *a2,
        int a3,
        const struct _GUID *a4,
        LCID a5,
        int a6,
        struct tagDISPPARAMS *a7,
        struct tagVARIANT *a8,
        struct tagEXCEPINFO *a9,
        unsigned int *a10)
{
  void *v10; // ecx
  HRESULT result; // eax

  v10 = dword_69D41D94;
  result = 0;
  if ( !dword_69D41D94 || !dword_69D41D9C )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
               a5);
    v10 = dword_69D41D94;
  }
  if ( v10 )
    return (*(int (__thiscall **)(_DWORD, void *, struct IDispatch *, int, int, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(*(_DWORD *)v10 + 44))(
             *(_DWORD *)(*(_DWORD *)v10 + 44),
             v10,
             a2,
             a3,
             a6,
             a7,
             a8,
             a9,
             a10);
  return result;
}
