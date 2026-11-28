/*
 * XREFs of ?_IsNothingToWrite@PropsToXmlEngine@@IBEHPBUXMLPROP_ITEM@@ABUtagPROPVARIANT@@@Z @ 0x69C4FA21
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall PropsToXmlEngine::_IsNothingToWrite(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const struct tagPROPVARIANT *a3)
{
  int v3; // edx
  int v4; // eax
  _DWORD *v5; // ecx
  _DWORD *v7; // eax

  v3 = 0;
  if ( *((_DWORD *)a2 + 1) != 6 && *((_DWORD *)a2 + 1) != 7 && !a3->vt )
  {
    v4 = *(_DWORD *)(*(_DWORD *)this + 8);
    if ( !v4 )
      return 1;
    v5 = *(_DWORD **)(v4 + 8);
    if ( !(v5 ? *v5 : 0) )
    {
      v7 = *(_DWORD **)(v4 + 12);
      if ( !(v7 ? *v7 : 0) )
        return 1;
    }
  }
  return v3;
}
