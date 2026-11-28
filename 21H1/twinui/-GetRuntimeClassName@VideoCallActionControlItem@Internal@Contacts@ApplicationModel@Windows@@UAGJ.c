/*
 * XREFs of ?GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x102219D0
 * Callers:
 *     ?GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159A40 (-GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3.c)
 *     ?GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x10159A50 (-GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem",
           0x49u,
           string);
}
