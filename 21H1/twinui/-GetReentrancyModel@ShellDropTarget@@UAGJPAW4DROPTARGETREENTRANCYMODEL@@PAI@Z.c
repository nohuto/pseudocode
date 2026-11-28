/*
 * XREFs of ?GetReentrancyModel@ShellDropTarget@@UAGJPAW4DROPTARGETREENTRANCYMODEL@@PAI@Z @ 0x100D19F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ShellDropTarget::GetReentrancyModel(
        ShellDropTarget *this,
        enum DROPTARGETREENTRANCYMODEL *a2,
        unsigned int *a3)
{
  *(_DWORD *)a2 = 2;
  *a3 = 0;
  return 0;
}
