/*
 * XREFs of ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z @ 0x101DB5EF
 * Callers:
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD (-OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall BroadcastDVRComponent::MakeDefaultAppNotificationFlags(BroadcastDVRComponent *this, bool a2, bool a3)
{
  int result; // eax

  result = 2 * (*((_BYTE *)this + 293) != 0) + 96;
  if ( *((_BYTE *)this + 294) )
    result |= 4u;
  if ( *((_BYTE *)this + 295) )
    result |= 8u;
  if ( *((_BYTE *)this + 296) )
    return result | 0x10;
  return result;
}
