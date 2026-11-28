/*
 * XREFs of ?_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z @ 0x69C50CA9
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5 (-_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IAEJPBG00@Z @ 0x69C50C46 (-_WritePropAttributeString@PropsToXmlEngine@@IAEJPBG00@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z @ 0x69C51144 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WritePropvarAttrib(
        struct IXmlWriter **this,
        WCHAR *pszStart,
        struct tagPROPVARIANT *a3)
{
  int result; // eax
  PWSTR v4; // eax
  PWSTR v5; // edi
  unsigned int v6; // eax
  struct tagPROPVARIANT *v7; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-220h]
  unsigned int v9; // [esp+4h] [ebp-21Ch]
  unsigned __int16 v11[262]; // [esp+10h] [ebp-210h] BYREF

  result = PropsToXmlEngine::_s_PropVarToStringPropVar(v7);
  if ( result >= 0 )
  {
    v4 = StrChrW(pszStart, 0x3Au);
    v5 = v4;
    if ( v4 )
    {
      v6 = v4 - pszStart;
      if ( v6 < 0x104 )
      {
        result = StringCchCopyNW(pszStart, v6, v8, v9);
        if ( result >= 0 )
          return PropsToXmlEngine::_WritePropAttributeString(this, v11, v5 + 1, a3->bstrVal);
      }
      else
      {
        return -2147467259;
      }
    }
    else
    {
      return PropsToXmlEngine::_WritePropAttributeString(this, 0, pszStart, a3->bstrVal);
    }
  }
  return result;
}
