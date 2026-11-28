/*
 * XREFs of ?GetIids@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10159790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 4),
           a2,
           a3);
}
