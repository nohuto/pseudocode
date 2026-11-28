/*
 * XREFs of ?Shutdown@IsGameManager@@UAGJXZ @ 0x101E0320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall IsGameManager::Shutdown(HANDLE *this)
{
  int v1; // edi

  v1 = 1000;
  if ( this[14] )
    SetEvent(this[14]);
  while ( this[6] )
  {
    if ( !v1-- )
      break;
    Sleep(0xAu);
  }
  return 0;
}
