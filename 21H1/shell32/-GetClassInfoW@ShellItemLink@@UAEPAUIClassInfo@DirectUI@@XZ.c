/*
 * XREFs of ?GetClassInfoW@ShellItemLink@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x69973740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall ShellItemLink::GetClassInfoW(ShellItemLink *this)
{
  return (struct DirectUI::IClassInfo *)ShellItemLink::s_pClassInfo;
}
