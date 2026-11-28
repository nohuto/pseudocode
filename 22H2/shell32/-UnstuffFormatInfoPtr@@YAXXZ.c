/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180242A24
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802406A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180448620 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_180705858);
  if ( !--dword_180705860 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_180705858);
}
