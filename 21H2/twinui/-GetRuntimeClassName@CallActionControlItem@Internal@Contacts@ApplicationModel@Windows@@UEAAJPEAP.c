/*
 * XREFs of ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DCAA0
 * Callers:
 *     ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED580 (-GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED590 (-GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::CallActionControlItem",
           0x44u,
           a2);
}
