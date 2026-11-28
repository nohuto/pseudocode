/*
 * XREFs of ?GetCondition@CFilterCondition@@UAGJPAPAUICondition@@@Z @ 0x10323A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CFilterCondition::GetCondition(CFilterCondition *this, struct ICondition **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct ICondition **))this + 11))(
           ***((_DWORD ***)this + 11),
           *((_DWORD *)this + 11),
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a2);
}
