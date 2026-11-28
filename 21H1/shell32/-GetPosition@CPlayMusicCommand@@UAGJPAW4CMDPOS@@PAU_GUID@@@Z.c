/*
 * XREFs of ?GetPosition@CPlayMusicCommand@@UAGJPAW4CMDPOS@@PAU_GUID@@@Z @ 0x69970430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayMusicCommand::GetPosition(CPlayMusicCommand *this, enum CMDPOS *a2, struct _GUID *a3)
{
  int result; // eax

  *(_DWORD *)a2 = 2;
  result = 0;
  *a3 = *(struct _GUID *)UICID_DefaultVerb;
  return result;
}
