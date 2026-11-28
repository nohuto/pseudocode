/*
 * XREFs of _lambda_d3f9941c2319ccad2d725ba128e64530_::operator() @ 0x10400E09
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d3f9941c2319ccad2d725ba128e64530___::DoInvoke @ 0x10400FC0 (CSafeElementProxy--InvokeHelper__lambda_d3f9941c2319ccad2d725ba128e64530___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VPermissionsUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x10400D4C (--$IsSubclassOf@VPermissionsUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?s_LoadPermissionsProvider@PermissionsController@@CGXPAVPermissionsUI@@PAVPermissionsProvider@@@Z @ 0x10401446 (-s_LoadPermissionsProvider@PermissionsController@@CGXPAVPermissionsUI@@PAVPermissionsProvider@@@.c)
 *     ??1PermissionsProvider@@IAE@XZ @ 0x1040159E (--1PermissionsProvider@@IAE@XZ.c)
 */

void __thiscall lambda_d3f9941c2319ccad2d725ba128e64530_::operator()(PermissionsProvider **this, int a2)
{
  void *v3; // eax
  PermissionsProvider *v4; // esi
  struct PermissionsUI *v5; // [esp+0h] [ebp-8h]
  struct PermissionsProvider *v6; // [esp+4h] [ebp-4h]

  v3 = element_cast<FlowUIBase>(*(void **)(a2 + 8));
  if ( v3 && IsSubclassOf<PermissionsUI>(v3) )
    PermissionsController::s_LoadPermissionsProvider(v5, v6);
  v4 = *this;
  if ( *this )
  {
    PermissionsProvider::~PermissionsProvider(*this);
    operator delete(v4);
  }
}
