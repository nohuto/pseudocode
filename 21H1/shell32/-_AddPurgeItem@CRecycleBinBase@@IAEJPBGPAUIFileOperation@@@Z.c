/*
 * XREFs of ?_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z @ 0x69C53E81
 * Callers:
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960 (-PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UAGJPBGPAUIFileOperation@@@Z @ 0x69C53A30 (-PurgeItems@CRecycleBinBase@@UAGJPBGPAUIFileOperation@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408 (-_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z.c)
 */

int __thiscall CRecycleBinBase::_AddPurgeItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  int ShellItem; // ebx
  struct IShellItem *v6; // [esp+10h] [ebp-8h] BYREF

  ShellItem = CRecycleBinBase::_GetShellItem(this, a2, &v6);
  if ( ShellItem >= 0 )
  {
    ShellItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, IShellItem *, IFileOperationProgressSink *), struct IFileOperation *, struct IShellItem *, char *))a3->lpVtbl->DeleteItem)(
                  a3->lpVtbl->DeleteItem,
                  a3,
                  v6,
                  this != 0 ? (char *)this + 4 : 0);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v6->lpVtbl->Release)(
      v6->lpVtbl->Release,
      v6);
  }
  return ShellItem;
}
