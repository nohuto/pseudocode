/*
 * XREFs of ??0AccountActionsUI@@QAE@XZ @ 0x10363243
 * Callers:
 *     ??$HNewAndZero@VAccountActionsUI@@@DirectUI@@YGPAVAccountActionsUI@@XZ @ 0x1036321B (--$HNewAndZero@VAccountActionsUI@@@DirectUI@@YGPAVAccountActionsUI@@XZ.c)
 * Callees:
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

AccountActionsUI *__thiscall AccountActionsUI::AccountActionsUI(AccountActionsUI *this)
{
  int v2; // ecx
  char v3; // al
  AccountActionsUI *result; // eax
  int v5; // [esp-4h] [ebp-8h]

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 33) = &CSafeElementListenerCB::`vftable';
  v3 = IsComCtl32Present(v2);
  *((_DWORD *)this + 35) = 65538;
  *((_DWORD *)this + 34) = -2147024875;
  v5 = v3 != 0 ? 0 : 2;
  *((_DWORD *)this + 36) = v5;
  *((_DWORD *)this + 34) = CDUIResourceManager::InitThread(&g_AccountActionsDUIResourceManager, 65538, v5);
  *(_DWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  result = this;
  *((_DWORD *)this + 33) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  return result;
}
