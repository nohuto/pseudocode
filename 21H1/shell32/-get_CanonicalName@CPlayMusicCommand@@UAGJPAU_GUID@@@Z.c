/*
 * XREFs of ?get_CanonicalName@CPlayMusicCommand@@UAGJPAU_GUID@@@Z @ 0x69970370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayMusicCommand::get_CanonicalName(CPlayMusicCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_PlayMusicCommand;
  return result;
}
