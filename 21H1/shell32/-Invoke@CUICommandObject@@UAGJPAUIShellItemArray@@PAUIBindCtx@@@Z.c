/*
 * XREFs of ?Invoke@CUICommandObject@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A3C0
 * Callers:
 *     ?Invoke@CUICommandObject@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA620 (-Invoke@CUICommandObject@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::Invoke(CUICommandObject *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return (*(int (__thiscall **)(char *, _DWORD, struct IShellItemArray *, struct IBindCtx *))(*((_DWORD *)this - 2) + 48))(
           (char *)this - 8,
           *((_DWORD *)this - 1),
           a2,
           a3);
}
