/*
 * XREFs of ?RenameItem@CFSTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69C15710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 */

int __stdcall CFSTransfer::RenameItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int v5; // edi
  struct IShellItem *v7; // [esp+14h] [ebp-8h] BYREF

  *a5 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(
         a2->lpVtbl->GetParent,
         a2,
         &v7);
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 22) = 1;
    v5 = CFSTransfer::MoveItem(this, a2, v7, a3, a4, a5);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
  }
  return v5;
}
