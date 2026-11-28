/*
 * XREFs of ?get_CanonicalName@CPlayMusicCommand@@UEAAJPEAU_GUID@@@Z @ 0x1800DD3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayMusicCommand::get_CanonicalName(CPlayMusicCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PlayMusicCommand;
  return result;
}
