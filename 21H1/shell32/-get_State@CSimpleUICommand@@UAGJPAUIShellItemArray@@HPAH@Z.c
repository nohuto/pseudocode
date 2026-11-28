/*
 * XREFs of ?get_State@CSimpleUICommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69A8E4C0
 * Callers:
 *     ?GetState@CSearchStoreCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A991C0 (-GetState@CSearchStoreCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSimpleUICommand::get_State(CSimpleUICommand *this, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // ecx
  int (__thiscall *v5)(_DWORD, int, struct IShellItemArray *, int, int *); // esi
  int v6; // eax

  v4 = 0;
  v5 = *(int (__thiscall **)(_DWORD, int, struct IShellItemArray *, int, int *))(*((_DWORD *)this + 4) + 16);
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 1);
    if ( !v6 )
      v6 = *((_DWORD *)this - 1);
    return v5(v5, v6, a2, a3, a4);
  }
  else
  {
    *a4 = 0;
  }
  return v4;
}
