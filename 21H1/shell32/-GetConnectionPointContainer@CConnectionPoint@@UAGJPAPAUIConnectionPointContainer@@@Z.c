/*
 * XREFs of ?GetConnectionPointContainer@CConnectionPoint@@UAGJPAPAUIConnectionPointContainer@@@Z @ 0x69CBC590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CConnectionPoint::GetConnectionPointContainer(
        CConnectionPoint *this,
        struct IConnectionPointContainer **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IConnectionPointContainer **))this + 4))(
           ***((_DWORD ***)this + 4),
           *((_DWORD *)this + 4),
           &_GUID_b196b284_bab4_101a_b69c_00aa00341d07,
           a2);
}
