/*
 * XREFs of ?get_Tooltip@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180287460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenOnlineExplorerCommand::get_Tooltip(
        COpenOnlineExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned __int16 **))(*((_QWORD *)this - 8) + 40LL))(
           (char *)this - 64,
           a2,
           a3);
}
