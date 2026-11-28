/*
 * XREFs of ?WriteAttributes@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EF94
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EE80 (-Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5 (-_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CXmlElement::WriteAttributes@<eax>(CXmlElement *this@<ecx>, int a2@<esi>, struct IXmlWriter *a3)
{
  int *v3; // edi
  int result; // eax
  int v5; // edi
  int v6; // ebx
  _DWORD *Ptr; // eax
  INT_PTR v8; // [esp-8h] [ebp-14h]
  CXmlElement *v9; // [esp+8h] [ebp-4h]

  v3 = (int *)*((_DWORD *)this + 2);
  result = 0;
  v9 = this;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 > 0 )
  {
    HIDWORD(v8) = a2;
    do
    {
      if ( result < 0 )
        break;
      LODWORD(v8) = v6;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v8);
      result = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR, LPCWSTR, LPCWSTR, LPCWSTR), struct IXmlWriter *, _DWORD, _DWORD, _DWORD, _DWORD))a3->lpVtbl->WriteAttributeString)(
                 a3->lpVtbl->WriteAttributeString,
                 a3,
                 Ptr[1],
                 Ptr[2],
                 0,
                 Ptr[3]);
      this = v9;
      ++v6;
    }
    while ( v6 < v5 );
  }
  return result;
}
