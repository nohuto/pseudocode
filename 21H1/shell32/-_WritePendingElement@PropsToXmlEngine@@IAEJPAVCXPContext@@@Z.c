/*
 * XREFs of ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5 (-_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IAEJPBG00@Z @ 0x69C50C46 (-_WritePropAttributeString@PropsToXmlEngine@@IAEJPBG00@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z @ 0x69C50D3D (-_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetElementName@XMLPROP_ITEM@@QBEJPAPBG@Z @ 0x69C4CB04 (-GetElementName@XMLPROP_ITEM@@QBEJPAPBG@Z.c)
 *     ?WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EFF2 (-WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z.c)
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z @ 0x69C509A1 (-_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WritePendingElement(struct IXmlWriter **this, struct CXPContext *a2)
{
  int result; // eax
  CXmlElement *v4; // ecx
  PWSTR v5; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-220h]
  unsigned int v7; // [esp+4h] [ebp-21Ch]
  PCWSTR pszStart; // [esp+8h] [ebp-218h] BYREF
  PWSTR v9; // [esp+Ch] [ebp-214h]
  unsigned __int16 v10[262]; // [esp+10h] [ebp-210h] BYREF

  result = 0;
  if ( *((_DWORD *)a2 + 3) )
  {
    if ( !*(_DWORD *)a2
      || (result = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, *(struct CXPContext **)a2),
          result >= 0) )
    {
      v4 = (CXmlElement *)*((_DWORD *)a2 + 2);
      if ( v4 )
        result = CXmlElement::WriteHeaderComments(v4, this[1]);
      else
        result = 0;
      if ( result >= 0 )
      {
        result = XMLPROP_ITEM::GetElementName(*((XMLPROP_ITEM **)a2 + 3), &pszStart);
        if ( result >= 0 )
        {
          v5 = StrChrW(pszStart, 0x3Au);
          v9 = v5;
          if ( v5 )
          {
            if ( (unsigned int)(v5 - pszStart) < 0x104 )
            {
              result = StringCchCopyNW((unsigned __int16 *)pszStart, v5 - pszStart, v6, v7);
              if ( result >= 0 )
                result = PropsToXmlEngine::_WriteItemStartElement(
                           (PropsToXmlEngine *)this,
                           (CXmlElement **)a2,
                           v9 + 1,
                           v10);
            }
            else
            {
              result = -2147467259;
            }
          }
          else
          {
            result = PropsToXmlEngine::_WriteItemStartElement((PropsToXmlEngine *)this, (CXmlElement **)a2, pszStart, 0);
          }
        }
      }
    }
    *((_DWORD *)a2 + 3) = 0;
  }
  return result;
}
