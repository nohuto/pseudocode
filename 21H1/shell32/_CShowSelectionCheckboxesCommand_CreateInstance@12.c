/*
 * XREFs of _CShowSelectionCheckboxesCommand_CreateInstance@12 @ 0x69B19F00
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x69B17FA8 (CreateInstanceWithParam_CToggleShellSettingCommand_int_.c)
 */

int __thiscall CShowSelectionCheckboxesCommand_CreateInstance(void *this, int a2, int a3, _DWORD *a4)
{
  unsigned int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = (unsigned int)this;
  *a4 = 0;
  if ( a2 )
    return -2147221232;
  v5 = 0x800000;
  return CreateInstanceWithParam_CToggleShellSettingCommand_int_(&v5, a3, a4);
}
