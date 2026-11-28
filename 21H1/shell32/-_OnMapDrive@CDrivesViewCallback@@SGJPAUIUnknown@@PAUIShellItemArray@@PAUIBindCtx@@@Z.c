/*
 * XREFs of ?_OnMapDrive@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23740
 * Callers:
 *     <none>
 * Callees:
 *     _StartNetConnectDisconnectDialog @ 0x69AE0E04 (_StartNetConnectDisconnectDialog.c)
 */

int __userpurge CDrivesViewCallback::_OnMapDrive@<eax>(
        unsigned int a1@<esi>,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  return StartNetConnectDisconnectDialog(0, 1, a1, 1, 0);
}
