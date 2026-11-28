/*
 * XREFs of ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10159CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 4),
           a2,
           a3);
}
