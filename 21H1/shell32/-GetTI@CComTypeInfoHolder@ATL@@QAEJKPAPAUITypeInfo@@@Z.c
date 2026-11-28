/*
 * XREFs of ?GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z @ 0x69C80034
 * Callers:
 *     ?GetClassInfoW@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJPAPAUITypeInfo@@@Z @ 0x69C7F980 (-GetClassInfoW@-$IProvideClassInfo2Impl@$1-CLSID_ShellFolderView@@3U_GUID@@B$0A@$1-LIBID_Shell32.c)
 *     ?GetTypeInfo@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69C80090 (-GetTypeInfo@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z @ 0x69C7FED5 (-GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z.c)
 */

HRESULT __thiscall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID a2, struct ITypeInfo **a3)
{
  HRESULT result; // eax
  struct ITypeInfo *v5; // ecx
  int v6; // ecx

  if ( !a3 )
    return -2147467261;
  *a3 = 0;
  result = 0;
  v5 = (struct ITypeInfo *)*((_DWORD *)this + 3);
  if ( !v5 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(this, a2);
    v5 = (struct ITypeInfo *)*((_DWORD *)this + 3);
  }
  *a3 = v5;
  v6 = *((_DWORD *)this + 3);
  if ( v6 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), *((_DWORD *)this + 3));
    return 0;
  }
  return result;
}
