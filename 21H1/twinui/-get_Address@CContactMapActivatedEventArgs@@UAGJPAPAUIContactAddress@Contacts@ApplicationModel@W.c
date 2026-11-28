/*
 * XREFs of ?get_Address@CContactMapActivatedEventArgs@@UAGJPAPAUIContactAddress@Contacts@ApplicationModel@Windows@@@Z @ 0x103FDEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CContactMapActivatedEventArgs::get_Address(
        CContactMapActivatedEventArgs *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct Windows::ApplicationModel::Contacts::IContactAddress **))this
            + 5))(
           ***((_DWORD ***)this + 5),
           *((_DWORD *)this + 5),
           &_GUID_9739d39a_42ce_4872_8d70_3063aa584b70,
           a2);
}
