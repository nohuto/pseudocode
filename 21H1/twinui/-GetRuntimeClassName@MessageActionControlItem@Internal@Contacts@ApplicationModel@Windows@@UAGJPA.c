/*
 * XREFs of ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10221990
 * Callers:
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159A00 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJP.c)
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x10159A10 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AG.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem", 0x47u, string);
}
