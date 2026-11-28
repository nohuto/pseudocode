/*
 * XREFs of ?GetCallbackFilters@CExtensionListContextMenuBehavior@@UAGJPAW4Flags@DuiBehaviorFilters@@@Z @ 0x100D10C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExtensionListContextMenuBehavior::GetCallbackFilters(
        CExtensionListContextMenuBehavior *this,
        enum DuiBehaviorFilters::Flags *a2)
{
  *(_DWORD *)a2 = 64;
  return 0;
}
