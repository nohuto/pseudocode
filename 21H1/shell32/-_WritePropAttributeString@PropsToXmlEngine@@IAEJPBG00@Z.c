/*
 * XREFs of ?_WritePropAttributeString@PropsToXmlEngine@@IAEJPBG00@Z @ 0x69C50C46
 * Callers:
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z @ 0x69C50CA9 (-_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WritePropAttributeString(
        struct IXmlWriter **this,
        const unsigned __int16 *a2,
        PCWSTR psz2,
        const unsigned __int16 *a4)
{
  int result; // eax

  result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext *)*this);
  if ( result >= 0 )
  {
    if ( a2 && *a2 || StrCmpW(L"xmlns", psz2) )
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR, LPCWSTR, LPCWSTR, LPCWSTR), struct IXmlWriter *, const unsigned __int16 *, PCWSTR, _DWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
               this[1]->lpVtbl->WriteAttributeString,
               this[1],
               a2,
               psz2,
               0,
               a4);
    else
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR, LPCWSTR, LPCWSTR, LPCWSTR), struct IXmlWriter *, const WCHAR *, _DWORD, _DWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
               this[1]->lpVtbl->WriteAttributeString,
               this[1],
               L"xmlns",
               0,
               0,
               a4);
  }
  return result;
}
