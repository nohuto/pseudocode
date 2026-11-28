/*
 * XREFs of ?GetState@CSizeAllColumnsCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z @ 0x69B19B6F (-_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z.c)
 */

int __stdcall CSizeAllColumnsCommand::GetState(
        CSizeAllColumnsCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  int result; // eax
  enum FOLDERVIEWMODE *v6; // [esp+0h] [ebp-8h]
  int *v7; // [esp+4h] [ebp-4h]
  int v8; // [esp+4h] [ebp-4h]

  v4 = 0;
  result = _GetViewModeAndIconSizeFromSite(0, v6, v7);
  if ( result < 0 || v8 != 4 )
    v4 = 1;
  *a4 = v4;
  return result;
}
