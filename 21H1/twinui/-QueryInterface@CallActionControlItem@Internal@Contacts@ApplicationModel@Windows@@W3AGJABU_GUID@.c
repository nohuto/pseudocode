/*
 * XREFs of ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10159C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 4),
           a2,
           a3);
}
