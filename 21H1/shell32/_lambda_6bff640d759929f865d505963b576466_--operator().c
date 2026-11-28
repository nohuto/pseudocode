/*
 * XREFs of _lambda_6bff640d759929f865d505963b576466_::operator() @ 0x699A4FB0
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_6bff640d759929f865d505963b576466__&_::Run @ 0x699A5000 (wil--details--functor_wrapper_void__lambda_6bff640d759929f865d505963b576466__-_--Run.c)
 * Callees:
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMPAGELINK@@@Z @ 0x699A4F4F (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMPAGELI.c)
 */

char __thiscall lambda_6bff640d759929f865d505963b576466_::operator()(DirectUI::Element **this)
{
  unsigned __int16 ID; // ax
  unsigned __int16 v3; // si
  int v5; // [esp+4h] [ebp-4h] BYREF

  ID = DirectUI::Element::GetID(*this);
  if ( ID )
  {
    v3 = DirectUI::Element::GetID(*this);
    ID = StrToID(L"ChangeSettingsElement");
    if ( v3 == ID )
    {
      v5 = 1;
      LOBYTE(ID) = ControlPanelNavigationTelemetry::SystemPageLinkClick<enum SYSTEMPAGELINK>(&v5);
    }
  }
  return ID;
}
