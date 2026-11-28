/*
 * XREFs of ?_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z @ 0x10401361
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::DoInvoke @ 0x10400F70 (CSafeElementProxy--InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___--DoInvoke.c)
 * Callees:
 *     ?AddCapability@PermissionsUI@@QAEJPBG@Z @ 0x10400142 (-AddCapability@PermissionsUI@@QAEJPBG@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QAEJHH@Z @ 0x104009E9 (-SetCapabilitiesHeader@PermissionsUI@@QAEJHH@Z.c)
 */

void __thiscall PermissionsController::_LoadCapabilities(PermissionsController *this, struct PermissionsUI *a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  v5 = 0;
  DirectUI::Element::StartDefer(a2, &v5);
  PermissionsUI::SetCapabilitiesHeader(a2, *((_DWORD *)this + 9) != 0, a3);
  if ( *((_DWORD *)this + 9) )
  {
    do
      PermissionsUI::AddCapability(
        a2,
        (const unsigned __int16 *)this,
        **(struct DirectUI::Element ***)(*((_DWORD *)this + 8) + 4 * v4++));
    while ( v4 < *((_DWORD *)this + 9) );
  }
  if ( v5 )
    DirectUI::Element::EndDefer(a2, v5);
}
