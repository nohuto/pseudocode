/*
 * XREFs of ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z @ 0x69B19A06
 * Callers:
 *     ?Invoke@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19760 (-Invoke@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AAEHABUSHELLSTATEW@@@Z @ 0x69B19B2E (-_GetSpecifiedField@CToggleShellSettingCommand@@AAEHABUSHELLSTATEW@@@Z.c)
 */

void __thiscall CToggleShellSettingCommand::_GetAndToggleSpecifiedField(
        CToggleShellSettingCommand *this,
        LPSHELLSTATEA lpss)
{
  int v3; // ecx
  BOOL v4; // esi

  SHGetSetSettings(lpss, *((_DWORD *)this + 15), 0);
  v4 = CToggleShellSettingCommand::_GetSpecifiedField(this, lpss) == 0;
  switch ( *((_DWORD *)this + 15) )
  {
    case 1:
      _Fire_CommandHandlerInvokeTelemetry(12514, 0, v3, v4, 0, *((IUnknown **)this + 1), 0);
      *(_DWORD *)lpss = v4 | *(_DWORD *)lpss & 0xFFFFFFFE;
      break;
    case 2:
      _Fire_CommandHandlerInvokeTelemetry(12513, 0, v3, v4, 0, *((IUnknown **)this + 1), 0);
      *(_DWORD *)lpss = (2 * v4) | *(_DWORD *)lpss & 0xFFFFFFFD;
      break;
    case 0x800000:
      _Fire_CommandHandlerInvokeTelemetry(12516, 0, v3, v4, 0, *((IUnknown **)this + 1), 0);
      *((_DWORD *)lpss + 7) = *((_DWORD *)lpss + 7) & 0xFFFFFFF7 | (8 * v4);
      break;
  }
}
