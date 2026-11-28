/*
 * XREFs of ?get_State@CUICommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x698C9120
 * Callers:
 *     ?GetState@CUICommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698C9100 (-GetState@CUICommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?get_State@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698C9179 (-get_State@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EnumSubCommands@CUICommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A8DEB0 (-EnumSubCommands@CUICommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 */

int __userpurge CUICommand::get_State@<eax>(
        int a1@<esi>,
        struct IUnknown **this,
        struct IShellItemArray *a3,
        int a4,
        CWVTASKITEM *a5)
{
  struct IUnknown *v5; // eax
  int v6; // ebx
  struct IEnumUICommand *v8; // ebx
  int i; // eax
  struct IEnumUICommand *v10; // [esp+10h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-10h] BYREF
  _BYTE v12[4]; // [esp+18h] [ebp-Ch] BYREF
  int v13; // [esp+1Ch] [ebp-8h] BYREF

  if ( ((_BYTE)this[4] & 1) != 0 )
  {
    *(_DWORD *)a5 = 2;
    v6 = CUICommand::EnumSubCommands((CUICommand *)this, &v10);
    if ( v6 >= 0 )
    {
      v8 = v10;
      (*(void (__thiscall **)(_DWORD, struct IEnumUICommand *, int))(*(_DWORD *)v10 + 20))(
        *(_DWORD *)(*(_DWORD *)v10 + 20),
        v10,
        a1);
      for ( i = (*(int (__thiscall **)(_DWORD, struct IEnumUICommand *, int, IUnknown **, int *))(*(_DWORD *)v8 + 12))(
                  *(_DWORD *)(*(_DWORD *)v8 + 12),
                  v8,
                  1,
                  &punk,
                  &v13);
            ;
            i = (*(int (__thiscall **)(_DWORD, struct IEnumUICommand *, int, IUnknown **, int *))(*(_DWORD *)v10 + 12))(
                  *(_DWORD *)(*(_DWORD *)v10 + 12),
                  v10,
                  1,
                  &punk,
                  &v13) )
      {
        v6 = i;
        if ( i < 0 || !v13 )
          break;
        IUnknown_SetSite(punk, *(this - 1));
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, _DWORD, _BYTE *))punk->__vftable[2].AddRef)(
          punk->__vftable[2].AddRef,
          punk,
          a3,
          0,
          v12);
        IUnknown_SetSite(punk, 0);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        if ( (v12[0] & 2) == 0 )
        {
          *(_DWORD *)a5 = 0;
          break;
        }
      }
      (*(void (__thiscall **)(_DWORD, struct IEnumUICommand *))(*(_DWORD *)v10 + 8))(
        *(_DWORD *)(*(_DWORD *)v10 + 8),
        v10);
    }
  }
  else
  {
    v5 = this[2];
    if ( !v5 )
      v5 = *(this - 1);
    return CWVTASKITEM::get_State(a5, (const struct tagWVTASKITEM *)*(this - 3), v5, a3, a4, (int *)a5);
  }
  return v6;
}
