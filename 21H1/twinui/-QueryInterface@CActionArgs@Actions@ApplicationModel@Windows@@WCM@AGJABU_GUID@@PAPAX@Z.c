/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x10156840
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
           (Windows::ApplicationModel::Actions::CActionArgs *)(a1 - 44),
           a2,
           a3);
}
