/*
 * XREFs of ?GetDefaultTopView@CHomeGroupUserGroupedAutoList@@UAGJPAUTOPVIEWKEY@@@Z @ 0x69C47030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetDefaultTopView(
        CHomeGroupUserGroupedAutoList *this,
        struct TOPVIEWKEY *a2)
{
  return CHomeGroupUserGroupedAutoList::GetCurrentTopView(this, a2);
}
