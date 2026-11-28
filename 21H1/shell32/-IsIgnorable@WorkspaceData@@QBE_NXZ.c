/*
 * XREFs of ?IsIgnorable@WorkspaceData@@QBE_NXZ @ 0x69D0CE99
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z @ 0x69D0D085 (-GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall WorkspaceData::IsIgnorable(WorkspaceData *this)
{
  bool result; // al

  result = 0;
  if ( !*((_DWORD *)this + 14) )
    return (*((_BYTE *)this + 36) & 1) == 0;
  return result;
}
