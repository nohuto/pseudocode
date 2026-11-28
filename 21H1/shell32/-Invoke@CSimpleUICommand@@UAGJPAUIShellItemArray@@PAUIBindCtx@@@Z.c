/*
 * XREFs of ?Invoke@CSimpleUICommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A8DF00
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A350 (-Invoke@CSearchStoreCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSimpleUICommand::Invoke(CSimpleUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // ecx
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, struct IShellItemArray *, struct IBindCtx *); // esi
  int (__thiscall *v5)(_DWORD, int, struct IShellItemArray *, struct IBindCtx *); // esi
  int v6; // ecx

  v3 = *((_DWORD *)this + 4);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct IShellItemArray *, struct IBindCtx *))(v3 + 24);
  if ( v4 )
    return v4(v4, *((_DWORD *)this + 1), *((_DWORD *)this - 1), a2, a3);
  v5 = *(int (__thiscall **)(_DWORD, int, struct IShellItemArray *, struct IBindCtx *))(v3 + 20);
  v6 = *((_DWORD *)this + 1);
  if ( !v6 )
    v6 = *((_DWORD *)this - 1);
  return v5(v5, v6, a2, a3);
}
