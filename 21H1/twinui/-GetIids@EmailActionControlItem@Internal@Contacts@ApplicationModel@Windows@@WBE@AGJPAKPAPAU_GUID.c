/*
 * XREFs of ?GetIids@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x101597A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 20),
           a2,
           a3);
}
