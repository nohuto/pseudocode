/*
 * XREFs of ?Write@CUnmappedXmlString@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EF40
 * Callers:
 *     ?WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EFF2 (-WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CUnmappedXmlString::Write(CUnmappedXmlString *this, struct IXmlWriter *a2)
{
  int v2; // edx

  v2 = -2147418113;
  switch ( *((_DWORD *)this + 1) )
  {
    case 3:
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR), struct IXmlWriter *, _DWORD))a2->lpVtbl->WriteString)(
               a2->lpVtbl->WriteString,
               a2,
               *((_DWORD *)this + 2));
    case 4:
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR), struct IXmlWriter *, _DWORD))a2->lpVtbl->WriteCData)(
               a2->lpVtbl->WriteCData,
               a2,
               *((_DWORD *)this + 2));
    case 8:
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR), struct IXmlWriter *, _DWORD))a2->lpVtbl->WriteComment)(
               a2->lpVtbl->WriteComment,
               a2,
               *((_DWORD *)this + 2));
  }
  return v2;
}
