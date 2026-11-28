/*
 * XREFs of ?_EnsureDUI@CSettingsFlowController@@AAEJXZ @ 0x1035D9FF
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YGJI@Z @ 0x1035D6BB (-SHKeepDUIInitializedForThread@@YGJI@Z.c)
 */

int __thiscall CSettingsFlowController::_EnsureDUI(CSettingsFlowController *this)
{
  int inited; // esi

  inited = 0;
  if ( !*((_BYTE *)this + 28) )
  {
    inited = InitProcessPriv(14, &_ImageBase, 1, 1, 1);
    if ( inited >= 0 )
    {
      inited = InitThread(65538);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&_ImageBase);
      }
      else
      {
        *((_BYTE *)this + 28) = 1;
        SHKeepDUIInitializedForThread((void *)0x10002);
      }
    }
  }
  return inited;
}
