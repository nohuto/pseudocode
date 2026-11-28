/*
 * XREFs of ?GetDriveFlags@CMtPtRemote@@UAEHXZ @ 0x69C51FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AAEHXZ @ 0x69C52A49 (-_IsConnected@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::GetDriveFlags(CMtPtRemote *this)
{
  CMtPtRemote::_IsConnected(this);
  return 1;
}
