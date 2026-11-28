/*
 * XREFs of ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10221950
 * Callers:
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPAUHSTRING__@@@Z @ 0x101599B0 (-GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAP.c)
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x101599C0 (-GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJP.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem", 0x45u, string);
}
