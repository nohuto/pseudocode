/*
 * XREFs of ?InvalidateSize@CAppControlHost@@UAGJXZ @ 0x698EC020
 * Callers:
 *     ?OnListenedPropertyChanged@CAppControlHost@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698DED80 (-OnListenedPropertyChanged@CAppControlHost@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAppControlHost::InvalidateSize(CAppControlHost *this)
{
  DirectUI::Element *v1; // esi
  DirectUI::Value *Value; // edi
  int v4; // [esp-4h] [ebp-2Ch]
  unsigned int v5[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v1 = (CAppControlHost *)((char *)this - 212);
  v5[0] = 0;
  DirectUI::Element::StartDefer((CAppControlHost *)((char *)this - 212), v5);
  v6 = 0;
  Value = DirectUI::Element::GetValue(
            (CAppControlHost *)((char *)this - 212),
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp,
            1,
            0);
  if ( DirectUI::Value::GetType(Value) == -1 )
  {
    DirectUI::Element::SetHeight(v1, 0);
  }
  else
  {
    v4 = DirectUI::Value::GetInt(Value) + 1;
    DirectUI::Element::SetHeight(v1, v4);
  }
  DirectUI::Element::SetValue(
    v1,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp,
    1,
    Value);
  DirectUI::Value::Release(Value);
  v6 = 1;
  if ( v5[0] )
    DirectUI::Element::EndDefer((CAppControlHost *)((char *)this - 212), v5[0]);
  return 0;
}
