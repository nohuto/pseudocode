/*
 * XREFs of ?get_CanonicalName@COpenOnlineExplorerCommand@@UEAAJPEAU_GUID@@@Z @ 0x180287190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenOnlineExplorerCommand::get_CanonicalName(COpenOnlineExplorerCommand *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 8) + 48LL))((char *)this - 64, a2);
}
