/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AAEXXZ @ 0x698B63E6
 * Callers:
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9620 (-OnListenedPropertyChanged@CProperTreeModuleInner@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HP.c)
 *     ?Notify@CProperTreeModuleInner@@UAGJPBG@Z @ 0x698BBBD0 (-Notify@CProperTreeModuleInner@@UAGJPBG@Z.c)
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z @ 0x698B6449 (-_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  BOOL v2; // ecx
  int v3; // eax
  int v4; // [esp+4h] [ebp-Ch] BYREF
  BOOL value; // [esp+8h] [ebp-8h] BYREF

  if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 39), L"ProperTreeExpandoSizer_MaxxedOut", &value) >= 0 )
  {
    v2 = value;
  }
  else
  {
    v2 = 0;
    value = 0;
  }
  if ( !v2 && *((_DWORD *)this + 46) )
  {
    if ( CProperTreeModuleInner::_GetExpandoSize(this, &v4) < 0
      || (v3 = CDUISizerElement::_ComputeBoundedSize(*((CDUISizerElement **)this + 46), 0x7FFFFFFF), v4 < v3) )
    {
      v2 = value;
    }
    else
    {
      v2 = 1;
      value = 1;
    }
  }
  if ( *((_DWORD *)this + 44) )
  {
    if ( *((_DWORD *)this + 45) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 44), 4 * v2 - 3);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 45), 4 * !value - 3);
    }
  }
}
