/*
 * XREFs of ?_GetShowReasonBucket@CTransportControlsManager@@AAEKXZ @ 0x103CAB9A
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CTransportControlsManager::_GetShowReasonBucket(CTransportControlsManager *this)
{
  unsigned int v1; // eax

  v1 = *((_DWORD *)this + 27);
  if ( v1 > 0xD )
  {
    if ( v1 != 14 )
    {
      if ( v1 <= 0x2D )
        return 6;
      if ( v1 > 0x2F )
      {
        if ( v1 - 49 <= 1 )
          return 5;
        return 6;
      }
    }
    return 2;
  }
  if ( v1 == 13 )
    return 4;
  if ( v1 == 8 )
    return 1;
  if ( v1 <= 8 )
    return 6;
  if ( v1 <= 0xA )
    return 0;
  else
    return 3;
}
