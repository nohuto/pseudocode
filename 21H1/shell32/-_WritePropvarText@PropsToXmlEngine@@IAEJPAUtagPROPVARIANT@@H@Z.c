/*
 * XREFs of ?_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z @ 0x69C50D3D
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z @ 0x69C51144 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WritePropvarText(struct IXmlWriter **this, struct tagPROPVARIANT *a2, int a3)
{
  int result; // eax
  struct IXmlWriterVtbl *lpVtbl; // esi
  struct IXmlWriter *v6; // [esp-8h] [ebp-10h]
  LONG lVal; // [esp-4h] [ebp-Ch]
  struct tagPROPVARIANT *v8; // [esp+0h] [ebp-8h]

  result = 0;
  if ( a2->vt )
  {
    result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext *)*this);
    if ( result >= 0 )
    {
      result = PropsToXmlEngine::_s_PropVarToStringPropVar(v8);
      if ( result >= 0 )
      {
        lVal = a2->lVal;
        v6 = this[1];
        lpVtbl = v6->lpVtbl;
        if ( a3 )
          return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR), struct IXmlWriter *, LONG))lpVtbl->WriteCData)(
                   lpVtbl->WriteCData,
                   v6,
                   lVal);
        else
          return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR), struct IXmlWriter *, LONG))lpVtbl->WriteString)(
                   lpVtbl->WriteString,
                   v6,
                   lVal);
      }
    }
  }
  return result;
}
