/*
 * XREFs of ?_GetButtonIdBucket@CTransportControlsManager@@AAEKW4MediaPlaybackCommands@@@Z @ 0x103CA4C4
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTransportControlsManager::_GetButtonIdBucket(int a1)
{
  int v1; // ecx

  v1 = 0;
  switch ( a1 )
  {
    case 0:
      return 1;
    case 1:
      return 2;
    case 6:
      return 4;
  }
  if ( a1 != 7 )
  {
    v1 = 3;
    if ( a1 != 10 )
      return -1;
  }
  return v1;
}
