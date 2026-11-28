/*
 * XREFs of ?GetState@CDefFolderMenu@@UAGJPAUIContextMenuForProgInvoke@@@Z @ 0x698F9DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CDefFolderMenu::GetState@<eax>(
        int a1@<esi>,
        CDefFolderMenu *this,
        struct IContextMenuForProgInvoke *a3)
{
  int v3; // edi
  int v4; // edx
  void *v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  v6 = a3;
  v4 = *((_DWORD *)this + 167);
  if ( v4 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, struct IContextMenuForProgInvoke *, _DWORD, int))(*(_DWORD *)a3 + 12))(
           *(_DWORD *)(*(_DWORD *)a3 + 12),
           a3,
           *((_DWORD *)this + 166),
           v4);
    if ( !v3
      && (*((_DWORD *)this + 164) & 0x200) != 0
      && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v6) >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             -1,
             &v7,
             a1);
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v6 + 16))(
               *(_DWORD *)(*(_DWORD *)v6 + 16),
               v6,
               v7 | 0x200);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
