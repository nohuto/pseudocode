/*
 * XREFs of ?GetAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUIContactAddress@345@@Z @ 0x10221390
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct Windows::ApplicationModel::Contacts::IContactAddress **))this
            + 3))(
           ***((_DWORD ***)this + 3),
           *((_DWORD *)this + 3),
           &_GUID_9739d39a_42ce_4872_8d70_3063aa584b70,
           a2);
}
