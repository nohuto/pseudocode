/*
 * XREFs of ?IsDisconnectedNetDrive@CMtPtRemote@@UAEHXZ @ 0x69C52370
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AAEHXZ @ 0x69C52A49 (-_IsConnected@CMtPtRemote@@AAEHXZ.c)
 */

BOOL __thiscall CMtPtRemote::IsDisconnectedNetDrive(CMtPtRemote *this)
{
  return CMtPtRemote::_IsConnected(this) == 0;
}
