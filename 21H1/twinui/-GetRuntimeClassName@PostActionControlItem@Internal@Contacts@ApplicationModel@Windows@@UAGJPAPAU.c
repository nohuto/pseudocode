/*
 * XREFs of ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x102219B0
 * Callers:
 *     ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159A20 (-GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPA.c)
 *     ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x10159A30 (-GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPA.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::PostActionControlItem *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::PostActionControlItem", 0x44u, string);
}
