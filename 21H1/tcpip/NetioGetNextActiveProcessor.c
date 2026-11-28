/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00FB064
 * Callers:
 *     OlmRssUpdateTimers @ 0x1C00FC834 (OlmRssUpdateTimers.c)
 *     TcpCreateTimers @ 0x1C010C928 (TcpCreateTimers.c)
 *     TcpRepartitionState @ 0x1C010E0F0 (TcpRepartitionState.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  ++*a1;
  return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
}
