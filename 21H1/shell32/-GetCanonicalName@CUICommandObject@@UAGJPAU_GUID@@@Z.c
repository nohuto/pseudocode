/*
 * XREFs of ?GetCanonicalName@CUICommandObject@@UAGJPAU_GUID@@@Z @ 0x69A98870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::GetCanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(int (__thiscall **)(_DWORD, char *, struct _GUID *))(*((_DWORD *)this - 1) + 24))(
           *(_DWORD *)(*((_DWORD *)this - 1) + 24),
           (char *)this - 4,
           a2);
}
