/*
 * XREFs of ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10158E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 8),
           a2,
           a3);
}
