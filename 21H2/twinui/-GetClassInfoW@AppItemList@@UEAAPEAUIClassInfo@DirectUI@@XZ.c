/*
 * XREFs of ?GetClassInfoW@AppItemList@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800A16B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall AppItemList::GetClassInfoW(AppItemList *this)
{
  return AppItemList::s_pClassInfo;
}
