/*
 * XREFs of ?_BeginSortTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z @ 0x69B0A1CD
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09E00 (-BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CSortTask_CreateInstance@8 @ 0x69C2C5DA (_CSortTask_CreateInstance@8.c)
 */

int __thiscall CItemSetOperations::_BeginSortTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  int Instance; // edi
  _DWORD v5[4]; // [esp+8h] [ebp-1Ch] BYREF
  void *v6; // [esp+18h] [ebp-Ch]

  v5[0] = a2;
  v5[1] = *((_DWORD *)this + 14);
  v5[2] = *((_DWORD *)this + 16);
  v5[3] = *((_DWORD *)this + 13);
  Instance = CSortTask_CreateInstance((struct SORT_TASK_INIT_DATA *)v5);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 6) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 6) + 12),
                 *((_DWORD *)this + 6),
                 v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return Instance;
}
