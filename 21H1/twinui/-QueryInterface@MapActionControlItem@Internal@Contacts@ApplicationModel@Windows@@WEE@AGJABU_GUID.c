/*
 * XREFs of ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x10159D00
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
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 68),
           a2,
           a3);
}
