/*
 * XREFs of ?_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z @ 0x69C509A1
 * Callers:
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z @ 0x69C4CCC4 (-GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z.c)
 *     ?_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IAEJPAVCXPContext@@PAUtagPROPVARIANT@@@Z @ 0x69C4F6E9 (-_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IAEJPAVCXPContext@@PAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WriteItemStartElement(
        PropsToXmlEngine *this,
        CXmlElement **a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  LONG lVal; // ebx
  int ElementNamespaceUriFromPS; // esi
  CXmlElement *v6; // ecx
  CXmlElement *v7; // ecx
  PROPVARIANT pvar; // [esp+20h] [ebp-1Ch] BYREF

  lVal = 0;
  memset(&pvar, 0, sizeof(pvar));
  ElementNamespaceUriFromPS = PropsToXmlEngine::_GetElementNamespaceUriFromPS(
                                (PropsToXmlEngine *)a2,
                                (struct CXPContext *)a2,
                                &pvar);
  if ( !ElementNamespaceUriFromPS )
  {
    lVal = pvar.lVal;
LABEL_6:
    v7 = a2[1];
    if ( !v7 || *((_DWORD *)v7 + 1) == 6 && *((_BYTE *)v7 + 28) )
      ElementNamespaceUriFromPS = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, const unsigned __int16 *, LONG))(**((_DWORD **)this + 1) + 108))(
                                    *(_DWORD *)(**((_DWORD **)this + 1) + 108),
                                    *((_DWORD *)this + 1),
                                    a4,
                                    a3,
                                    lVal);
    goto LABEL_10;
  }
  v6 = a2[2];
  if ( v6 )
    lVal = (LONG)CXmlElement::GetNamespaceUriFromAttribute(v6, a4);
  if ( ElementNamespaceUriFromPS >= 0 )
    goto LABEL_6;
LABEL_10:
  PropVariantClear(&pvar);
  return ElementNamespaceUriFromPS;
}
