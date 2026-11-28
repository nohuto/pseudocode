/*
 * XREFs of ?InitializeSFB@CSFToolbar@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD76E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSFToolbar::InitializeSFB(
        CSFToolbar *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return (*(int (__thiscall **)(char *, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*((_DWORD *)this - 31) + 20))(
           (char *)this - 124,
           a2,
           a3);
}
