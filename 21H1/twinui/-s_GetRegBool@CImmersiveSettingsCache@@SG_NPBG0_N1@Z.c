/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SG_NPBG0_N1@Z @ 0x100F3EE8
 * Callers:
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SG_NPBUBoolSetting@@@Z @ 0x100F3EA9 (-s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SG_NPBUBoolSetting@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __userpurge CImmersiveSettingsCache::s_GetRegBool@<al>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        bool a6)
{
  bool result; // al
  unsigned __int16 v7[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  if ( (SHRegGetBOOLWithREGSAM(a2, HKEY_CURRENT_USER, a1, 0, v7, (unsigned int)a2, savedregs) & 0x80000000) == 0 )
    result = *(_DWORD *)v7 != 0;
  else
    result = (char)a3;
  if ( (_BYTE)a4 )
    return !result;
  return result;
}
