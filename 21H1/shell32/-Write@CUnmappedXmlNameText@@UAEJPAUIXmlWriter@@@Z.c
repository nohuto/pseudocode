/*
 * XREFs of ?Write@CUnmappedXmlNameText@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EF10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CUnmappedXmlNameText::Write(CUnmappedXmlNameText *this, struct IXmlWriter *a2)
{
  int result; // eax

  result = -2147418113;
  if ( *((_DWORD *)this + 1) == 7 )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR, LPCWSTR), struct IXmlWriter *, _DWORD, _DWORD))a2->lpVtbl->WriteProcessingInstruction)(
             a2->lpVtbl->WriteProcessingInstruction,
             a2,
             *((_DWORD *)this + 2),
             *((_DWORD *)this + 3));
  return result;
}
