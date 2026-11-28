/*
 * XREFs of ?UnstuffFormatInfoPtr@@YGXXZ @ 0x69A6AE34
 * Callers:
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523 (-FormatThreadProc@CUdfFormatter@@AAGKXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall UnstuffFormatInfoPtr()
{
  AcquireSRWLockExclusive(&stru_69D475A4);
  if ( !--dword_69D475A8 )
  {
    TlsFree(dword_69D46650);
    dword_69D46650 = 0;
  }
  ReleaseSRWLockExclusive(&stru_69D475A4);
}
