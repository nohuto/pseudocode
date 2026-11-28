/*
 * XREFs of ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10159CB0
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
           (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 24),
           a2,
           a3);
}
