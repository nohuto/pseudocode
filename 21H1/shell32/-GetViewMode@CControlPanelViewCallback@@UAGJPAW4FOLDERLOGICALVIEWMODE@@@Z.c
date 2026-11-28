/*
 * XREFs of ?GetViewMode@CControlPanelViewCallback@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69972770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelViewCallback::GetViewMode(CControlPanelViewCallback *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  *a2 = FLVM_ICONS;
  return 0;
}
