/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x1800DA8B8
 * Callers:
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800DA800 (-OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1800DA950 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18003437C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x180102588 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  HRESULT v2; // eax
  BOOL v3; // ecx
  int v4; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  v2 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 31), L"ProperTreeExpandoSizer_MaxxedOut", &value);
  v3 = value;
  if ( v2 < 0 )
    v3 = 0;
  value = v3;
  if ( !v3 && *((_QWORD *)this + 37) )
  {
    if ( CProperTreeModuleInner::_GetExpandoSize(this, &v6) < 0 )
    {
      v3 = value;
    }
    else
    {
      v4 = CDUISizerElement::_ComputeBoundedSize(*((DirectUI::Element ***)this + 37), 0x7FFFFFFF);
      v3 = value;
      if ( v6 >= v4 )
        v3 = 1;
      value = v3;
    }
  }
  if ( *((_QWORD *)this + 35) )
  {
    if ( *((_QWORD *)this + 36) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 35), v3 ? 1 : -3);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 36), value ? -3 : 1);
    }
  }
}
