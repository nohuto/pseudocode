/*
 * XREFs of ??$IsSubclassOf@VTouchSwitch@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x104017C2
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x10401878 (-Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettin.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<DirectUI::TouchSwitch>(void *this)
{
  int v1; // edi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  ClassInfoPtr = DirectUI::TouchSwitch::GetClassInfoPtr();
  return (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40))(v1, ClassInfoPtr);
}
