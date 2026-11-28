/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::DoInvoke @ 0x10400F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ?SetInitialKeyFocus@PermissionsUI@@QAEXXZ @ 0x10400A74 (-SetInitialKeyFocus@PermissionsUI@@QAEXXZ.c)
 *     ??$IsSubclassOf@VPermissionsUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x10400D4C (--$IsSubclassOf@VPermissionsUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z @ 0x10401361 (-_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z.c)
 */

void __thiscall CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::DoInvoke(int this)
{
  struct PermissionsUI *v2; // eax
  struct PermissionsUI *v3; // edi

  v2 = (struct PermissionsUI *)element_cast<FlowUIBase>(*(void **)(*(_DWORD *)(this + 12) + 8));
  v3 = v2;
  if ( v2 && IsSubclassOf<PermissionsUI>(v2) )
  {
    PermissionsController::_LoadCapabilities(*(PermissionsController **)(this + 8), v3, *(_DWORD *)(this + 4));
    PermissionsUI::SetInitialKeyFocus(v3);
  }
  if ( *(_DWORD *)(this + 16) )
    SetEvent(*(HANDLE *)(this + 16));
}
