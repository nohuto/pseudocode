/*
 * XREFs of ?_GetMediaPlayBackCommands@CTransportControlsManager@@AAEJKPAW4MediaPlaybackCommands@@@Z @ 0x103CA75E
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z @ 0x103C8142 (-HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTransportControlsManager::_GetMediaPlayBackCommands(
        CTransportControlsManager *this,
        unsigned int a2,
        enum MediaPlaybackCommands *a3)
{
  int v3; // edx

  v3 = 0;
  if ( a2 > 0x2F )
  {
    switch ( a2 )
    {
      case '0':
        *(_DWORD *)a3 = 3;
        return v3;
      case '1':
        *(_DWORD *)a3 = 4;
        return v3;
      case '2':
        *(_DWORD *)a3 = 5;
        return v3;
      case '3':
        *(_DWORD *)a3 = 8;
        return v3;
      case '4':
        *(_DWORD *)a3 = 9;
        return v3;
    }
    return -2147418113;
  }
  switch ( a2 )
  {
    case 0x2Fu:
      *(_DWORD *)a3 = 1;
      return v3;
    case 0xBu:
      *(_DWORD *)a3 = 6;
      return v3;
    case 0xCu:
      *(_DWORD *)a3 = 7;
      return v3;
    case 0xDu:
      *(_DWORD *)a3 = 2;
      return v3;
    case 0xEu:
      *(_DWORD *)a3 = 10;
      return v3;
  }
  if ( a2 != 46 )
    return -2147418113;
  *(_DWORD *)a3 = 0;
  return v3;
}
