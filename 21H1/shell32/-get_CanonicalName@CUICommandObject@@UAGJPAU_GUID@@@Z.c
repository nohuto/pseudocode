/*
 * XREFs of ?get_CanonicalName@CUICommandObject@@UAGJPAU_GUID@@@Z @ 0x69A9F440
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::get_CanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(int (__thiscall **)(char *, struct _GUID *))(*((_DWORD *)this - 2) + 40))((char *)this - 8, a2);
}
