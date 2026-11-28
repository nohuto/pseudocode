/*
 * XREFs of ?GetCondition@CFilterCondition@@UAGJPAPAUICondition@@@Z @ 0x69A20740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilterCondition::GetCondition(CFilterCondition *this, struct ICondition **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct ICondition **))this + 11))(
           ***((_DWORD ***)this + 11),
           *((_DWORD *)this + 11),
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a2);
}
