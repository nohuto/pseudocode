/*
 * XREFs of ?EnumSubCommands@CUICommandObject@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A985E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::EnumSubCommands(CUICommandObject *this, struct IEnumUICommand **a2)
{
  return (*(int (__thiscall **)(char *, struct IEnumUICommand **))(*((_DWORD *)this - 2) + 56))((char *)this - 8, a2);
}
