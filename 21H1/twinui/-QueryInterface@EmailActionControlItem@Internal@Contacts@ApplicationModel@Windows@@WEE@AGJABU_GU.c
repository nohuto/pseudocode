/*
 * XREFs of ?QueryInterface@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x10159CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 68),
           a2,
           a3);
}
