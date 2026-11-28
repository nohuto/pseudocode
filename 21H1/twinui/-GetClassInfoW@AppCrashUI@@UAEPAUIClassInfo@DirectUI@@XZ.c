/*
 * XREFs of ?GetClassInfoW@AppCrashUI@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x100D2360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall AppCrashUI::GetClassInfoW(AppCrashUI *this)
{
  return AppCrashUI::s_pClassInfo;
}
