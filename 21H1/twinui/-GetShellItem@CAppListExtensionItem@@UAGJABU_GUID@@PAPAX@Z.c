/*
 * XREFs of ?GetShellItem@CAppListExtensionItem@@UAGJABU_GUID@@PAPAX@Z @ 0x103DBA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppListExtensionItem::GetShellItem(CAppListExtensionItem *this, const struct _GUID *a2, void **a3)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 4))(
           ***((_DWORD ***)this + 4),
           *((_DWORD *)this + 4),
           a2,
           a3);
}
