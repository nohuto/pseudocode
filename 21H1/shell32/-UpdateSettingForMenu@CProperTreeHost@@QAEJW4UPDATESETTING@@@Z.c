/*
 * XREFs of ?UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z @ 0x69BF691B
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260 (-InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_IsInCFD@CProperTreeHost@@AAE_NXZ @ 0x698F4946 (-_IsInCFD@CProperTreeHost@@AAE_NXZ.c)
 *     ?UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z @ 0x69BF68A0 (-UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z.c)
 */

int __thiscall CProperTreeHost::UpdateSettingForMenu(IUnknown **this, int a2)
{
  if ( CProperTreeHost::_IsInCFD(this) )
    return CProperTreeHost::UpdateSetting((int)(this + 60), a2);
  else
    return 0;
}
