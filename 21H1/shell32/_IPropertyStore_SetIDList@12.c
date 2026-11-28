/*
 * XREFs of _IPropertyStore_SetIDList@12 @ 0x69CB892C
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_ITEMID_CHILD@@@Z @ 0x69B82C96 (-CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_IT.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BA6533 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHIL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 */

int __fastcall IPropertyStore_SetIDList(int *a1, unsigned int a2, unsigned __int16 *a3)
{
  int v5; // eax
  int v6; // esi
  __int16 v8[4]; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+14h] [ebp-8h]
  unsigned __int16 *v10; // [esp+18h] [ebp-4h]

  v10 = a3;
  v5 = ILGetSizeAndDepth(a3, 0);
  v6 = *a1;
  v9 = v5;
  v8[0] = 4113;
  return (*(int (__thiscall **)(_DWORD, int *, unsigned int, __int16 *))(v6 + 24))(*(_DWORD *)(v6 + 24), a1, a2, v8);
}
