/*
 * XREFs of ?ViewModeFromLogicalViewMode@@YG?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x69951EEE
 * Callers:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ViewModeFromLogicalViewMode(char *this)
{
  char *v1; // ecx
  char *v2; // ecx
  char *v3; // ecx

  v1 = this - 1;
  if ( !v1 )
    return 4;
  v2 = v1 - 1;
  if ( !v2 )
    return 6;
  v3 = v2 - 2;
  if ( !v3 )
    return 3;
  if ( v3 == (char *)1 )
    return 8;
  return 1;
}
