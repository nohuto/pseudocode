/*
 * XREFs of ?_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09FEB
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09E00 (-BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z @ 0x698F9165 (-IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEnumFlags@CItemSetOperations@@AAE?AW4ENUMTASK_FLAGS@@W4ITEM_SET_OPERATION@@@Z @ 0x69B0A249 (-_GetEnumFlags@CItemSetOperations@@AAE-AW4ENUMTASK_FLAGS@@W4ITEM_SET_OPERATION@@@Z.c)
 *     _CEnumTask_CreateInstance@8 @ 0x69C2C4EB (_CEnumTask_CreateInstance@8.c)
 */

int __thiscall CItemSetOperations::_BeginEnumTask(int this, int a2, int a3)
{
  int EnumFlags; // eax
  bool v5; // zf
  int Instance; // ebx
  _DWORD v8[12]; // [esp+Ch] [ebp-4Ch] BYREF
  HWND phwnd[3]; // [esp+3Ch] [ebp-1Ch] BYREF
  void *v10; // [esp+48h] [ebp-10h]
  IUnknown *punk; // [esp+4Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+50h] [ebp-8h] BYREF

  ppvOut = 0;
  if ( !IUnknown_ServiceExists(*(IUnknown **)(this + 4), &CLSID_ShellDesktop) )
    IUnknown_QueryService(
      *(IUnknown **)(this + 4),
      &IID_IFolderView,
      &_GUID_000214e3_0000_0000_c000_000000000046,
      &ppvOut);
  v8[4] = 0;
  v8[5] = 0;
  phwnd[0] = 0;
  v8[0] = a3;
  EnumFlags = CItemSetOperations::_GetEnumFlags(this, a2);
  v5 = (*(_BYTE *)(this + 36) & 2) == 0;
  v8[1] = EnumFlags;
  v8[2] = *(_DWORD *)(this + 72);
  v8[3] = *(_DWORD *)(this + 56);
  v8[6] = *(_DWORD *)(this + 52);
  v8[7] = *(_DWORD *)(this + 28);
  v8[8] = *(_DWORD *)(this + 32);
  v8[9] = *(_DWORD *)(this + 40);
  v8[10] = *(_DWORD *)(this + 44);
  v8[11] = *(_DWORD *)(this + 60);
  phwnd[1] = (HWND)ppvOut;
  phwnd[2] = *(HWND *)(this + 76);
  if ( !v5
    && IUnknown_ServiceExists(*(IUnknown **)(this + 4), (const GUID *)&SID_EnumerationErrorSink) < 0
    && IUnknown_QueryService(
         *(IUnknown **)(this + 4),
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_00000000_0000_0000_c000_000000000046,
         (void **)&punk) >= 0 )
  {
    IUnknown_GetWindow(punk, phwnd);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  Instance = CEnumTask_CreateInstance((struct ENUM_TASK_INIT_DATA *)v8);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**(_DWORD **)(this + 24) + 12))(
                 *(_DWORD *)(**(_DWORD **)(this + 24) + 12),
                 *(_DWORD *)(this + 24),
                 v10);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  SafeRelease<IShellView>((CDefView **)&ppvOut);
  return Instance;
}
