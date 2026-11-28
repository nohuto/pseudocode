/*
 * XREFs of ?Write@CUnmappedXmlAttrib@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EE50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CUnmappedXmlAttrib::Write(CUnmappedXmlAttrib *this, struct IXmlWriter *a2)
{
  return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR, LPCWSTR, LPCWSTR, LPCWSTR), struct IXmlWriter *, _DWORD, _DWORD, _DWORD, _DWORD))a2->lpVtbl->WriteAttributeString)(
           a2->lpVtbl->WriteAttributeString,
           a2,
           *((_DWORD *)this + 1),
           *((_DWORD *)this + 2),
           0,
           *((_DWORD *)this + 3));
}
