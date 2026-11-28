/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
           (Windows::ApplicationModel::Actions::CActionArgs *)(a1 - 4),
           a2,
           a3);
}
