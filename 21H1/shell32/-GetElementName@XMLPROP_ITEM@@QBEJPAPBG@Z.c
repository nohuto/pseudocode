/*
 * XREFs of ?GetElementName@XMLPROP_ITEM@@QBEJPAPBG@Z @ 0x69C4CB04
 * Callers:
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall XMLPROP_ITEM::GetElementName(XMLPROP_ITEM *this, const unsigned __int16 **a2)
{
  int v2; // edx
  const unsigned __int16 *v3; // eax
  int v4; // esi

  v2 = *((_DWORD *)this + 1);
  v3 = 0;
  v4 = 0;
  if ( v2 == 2 || v2 == 4 || v2 == 5 || v2 == 6 )
  {
    v3 = (const unsigned __int16 *)*((_DWORD *)this + 2);
  }
  else if ( v2 == 7 )
  {
    v3 = *(const unsigned __int16 **)(*((_DWORD *)this + 2) + 8);
  }
  else
  {
    v4 = -2147418113;
  }
  *a2 = v3;
  return v4;
}
