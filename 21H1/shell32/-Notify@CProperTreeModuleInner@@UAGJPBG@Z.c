/*
 * XREFs of ?Notify@CProperTreeModuleInner@@UAGJPBG@Z @ 0x698BBBD0
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350 (-DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_UpdateButton@CProperTreeModuleInner@@AAEXXZ @ 0x698B63E6 (-_UpdateButton@CProperTreeModuleInner@@AAEXXZ.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z @ 0x698B6449 (-_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CProperTreeModuleInner::Notify(CProperTreeModuleInner *this, const unsigned __int16 *pszStr1)
{
  CDUISizerElement *v3; // ecx
  int v4; // eax
  CProperTreeModuleInner *v5; // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    if ( StrCmpICW(pszStr1, L"ProperTreeExpandoSizer_Size") )
    {
      if ( StrCmpICW(pszStr1, L"ProperTreeExpandoSizer_MaxxedOut") )
        return 0;
      v5 = (CProperTreeModuleInner *)((char *)this - 144);
    }
    else
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)((char *)this - 144), &v6) < 0 )
        return 0;
      v3 = (CDUISizerElement *)*((_DWORD *)this + 10);
      if ( v3 )
      {
        v4 = CDUISizerElement::_ComputeBoundedSize(v3, 0x7FFFFFFF);
        if ( v6 == v4 )
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 3), L"ProperTreeExpandoSizer_MaxxedOut", 1);
      }
      v5 = (CProperTreeModuleInner *)((char *)this - 144);
    }
    CProperTreeModuleInner::_UpdateButton(v5);
  }
  return 0;
}
