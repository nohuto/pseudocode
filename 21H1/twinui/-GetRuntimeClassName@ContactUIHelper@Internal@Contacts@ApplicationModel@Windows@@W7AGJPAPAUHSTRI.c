/*
 * XREFs of ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x10158E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetRuntimeClassName(
           (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 8),
           a2);
}
