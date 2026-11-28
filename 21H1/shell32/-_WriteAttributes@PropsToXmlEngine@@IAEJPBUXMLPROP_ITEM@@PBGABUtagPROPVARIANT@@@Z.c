/*
 * XREFs of ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?VarTypeToString@@YGJGPAPBG@Z @ 0x69C4EE1D (-VarTypeToString@@YGJGPAPBG@Z.c)
 *     ?WriteAttributes@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EF94 (-WriteAttributes@CXmlElement@@QAEJPAUIXmlWriter@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGPAUtagPROPVARIANT@@@Z @ 0x69C4F7AF (-_GetPropValue@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z @ 0x69C50CA9 (-_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WriteAttributes(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM **a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4)
{
  const struct XMLPROP_ITEM *v4; // eax
  PropsToXmlEngine *v5; // edi
  bool v6; // zf
  int PropValue; // esi
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD, LPCWSTR); // ecx
  int vt; // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD, LPCWSTR); // ecx
  const struct XMLPROP_ITEM *v11; // ebx
  int v12; // eax
  int *v13; // eax
  int v14; // eax
  LPCWSTR v16; // [esp+14h] [ebp-20h] BYREF
  PropsToXmlEngine *v17; // [esp+18h] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+1Ch] [ebp-18h] BYREF

  v4 = (const struct XMLPROP_ITEM *)a2;
  v5 = this;
  v6 = a2[1] == (const struct XMLPROP_ITEM *)5;
  PropValue = 0;
  v17 = this;
  v16 = a3;
  if ( v6 )
  {
    if ( a3 && a4->vt )
    {
      PropValue = PropsToXmlEngine::_WritePendingElement(this, *(struct CXPContext **)this);
      if ( PropValue < 0 )
        return PropValue;
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD, LPCWSTR))(**((_DWORD **)v5 + 1) + 28);
      PropValue = v8(v8, *((_DWORD *)v5 + 1), 0, L"name", 0, v16);
      if ( PropValue < 0 )
        return PropValue;
      vt = a4->vt;
      if ( vt != 31 && vt != 8 )
      {
        PropValue = VarTypeToString(vt, &v16);
        if ( PropValue < 0 )
          return PropValue;
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD, LPCWSTR))(**((_DWORD **)v5 + 1) + 28);
        PropValue = v10(v10, *((_DWORD *)v5 + 1), 0, L"type", 0, v16);
      }
LABEL_21:
      if ( PropValue < 0 )
        return PropValue;
    }
    goto LABEL_22;
  }
  if ( a2[1] != (const struct XMLPROP_ITEM *)6 )
  {
    if ( a2[1] != (const struct XMLPROP_ITEM *)7 )
      goto LABEL_22;
    v4 = a2[2];
  }
  v11 = (const struct XMLPROP_ITEM *)*((_DWORD *)v4 + 4);
  if ( !v11 )
  {
LABEL_22:
    v12 = *(_DWORD *)(*(_DWORD *)v5 + 8);
    if ( v12 )
    {
      v13 = *(int **)(v12 + 8);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      if ( v14 > 0 )
      {
        PropValue = PropsToXmlEngine::_WritePendingElement(v5, *(struct CXPContext **)v5);
        if ( PropValue >= 0 )
          return CXmlElement::WriteAttributes(
                   *(CXmlElement **)(*(_DWORD *)v5 + 8),
                   PropValue,
                   *((struct IXmlWriter **)v5 + 1));
      }
    }
    return PropValue;
  }
  while ( PropValue >= 0 )
  {
    if ( *((_DWORD *)v11 + 1) == 3 || *((_DWORD *)v11 + 1) == 1 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v5 = v17;
      PropValue = PropsToXmlEngine::_GetPropValue(v17, v11, 0, &pvar);
      if ( PropValue >= 0 )
      {
        if ( pvar.vt )
        {
          PropValue = PropsToXmlEngine::_WritePropvarAttrib(v17, *((const unsigned __int16 **)v11 + 2), &pvar);
          PropVariantClear(&pvar);
        }
      }
    }
    v11 = *(const struct XMLPROP_ITEM **)v11;
    if ( !v11 )
      goto LABEL_21;
  }
  return PropValue;
}
