/*
 * XREFs of ?GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetRuntimeClassName(
        int a1,
        HSTRING *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
           (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 4),
           a2);
}
