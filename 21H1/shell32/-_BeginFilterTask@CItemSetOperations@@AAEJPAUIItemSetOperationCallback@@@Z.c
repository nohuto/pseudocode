/*
 * XREFs of ?_BeginFilterTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z @ 0x69B0A130
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09E00 (-BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CFilterTask_CreateInstance@8 @ 0x69C2C564 (_CFilterTask_CreateInstance@8.c)
 */

int __thiscall CItemSetOperations::_BeginFilterTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  int Instance; // edi
  int v4; // ecx
  int v5; // eax
  _DWORD v7[8]; // [esp+8h] [ebp-2Ch] BYREF
  void *v8; // [esp+28h] [ebp-Ch]

  Instance = -2147418113;
  v4 = *((_DWORD *)this + 11);
  if ( v4 )
  {
    v7[0] = a2;
    v7[1] = *((_DWORD *)this + 14);
    v7[2] = *((_DWORD *)this + 16);
    v7[3] = *((_DWORD *)this + 17);
    v7[5] = *((_DWORD *)this + 12);
    v5 = *((_DWORD *)this + 13);
    v7[4] = v4;
    v7[6] = v5;
    v7[7] = *((_DWORD *)this + 10);
    Instance = CFilterTask_CreateInstance((struct FILTER_TASK_INIT_DATA *)v7);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 6) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 6) + 12),
                   *((_DWORD *)this + 6),
                   v8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return Instance;
}
