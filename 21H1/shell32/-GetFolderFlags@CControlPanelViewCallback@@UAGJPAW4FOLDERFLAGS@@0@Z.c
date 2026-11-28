/*
 * XREFs of ?GetFolderFlags@CControlPanelViewCallback@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69971580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelViewCallback::GetFolderFlags(
        CControlPanelViewCallback *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_NONE;
  return 0;
}
