/*
 * XREFs of ?OnChange@CSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CCEB20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSFToolbar::OnChange(
        CSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  return (*(int (__thiscall **)(char *, _DWORD, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, _DWORD))(*((_DWORD *)this + 32) + 12))(
           (char *)this + 128,
           *((_DWORD *)this + 36),
           a2,
           a3,
           a4,
           0);
}
