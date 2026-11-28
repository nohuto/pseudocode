/*
 * XREFs of ?ShouldShowHomegroupUsersForStatus@@YGHW4HGUI_STATUS_FLAGS@@@Z @ 0x69CED6F2
 * Callers:
 *     ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4 (-IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall ShouldShowHomegroupUsersForStatus(char a1)
{
  return (a1 & 0x1C) != 0;
}
