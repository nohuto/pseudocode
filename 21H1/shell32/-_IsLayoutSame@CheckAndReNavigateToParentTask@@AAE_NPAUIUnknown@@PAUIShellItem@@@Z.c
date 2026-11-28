/*
 * XREFs of ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AAE_NPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBC043
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 */

bool __userpurge CheckAndReNavigateToParentTask::_IsLayoutSame@<al>(
        int a1@<esi>,
        struct IUnknown *punk,
        struct IShellItem *a3)
{
  bool v4; // bl
  unsigned int v6; // [esp+4h] [ebp-18h] BYREF
  unsigned int v7; // [esp+8h] [ebp-14h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-10h] BYREF
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  void *v10; // [esp+14h] [ebp-8h] BYREF
  void *v11; // [esp+18h] [ebp-4h] BYREF

  v4 = 1;
  if ( IUnknown_QueryService(punk, &IID_IFrameManager, &_GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           &v6,
           a1) >= 0
      && GetLayoutDefinitionFromItem(0, (CFolderTypeDescription *)a3, 0, &v9) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             &v10) >= 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v10)(
               **(_DWORD **)v10,
               v10,
               &_GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
               &v11) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
                 *(_DWORD *)(*(_DWORD *)v11 + 12),
                 v11,
                 &v7) >= 0 )
            v4 = v7 == v6;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
