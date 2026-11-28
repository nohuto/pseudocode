/*
 * XREFs of _CControlPanel_CreateInstance@12 @ 0x699467C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69945A3C (-CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CControlPanel_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  return CControlPanelFolder_CreateInstance(0, a1, a2, a3);
}
