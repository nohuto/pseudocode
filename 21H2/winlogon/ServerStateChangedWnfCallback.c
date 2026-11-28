/*
 * XREFs of ServerStateChangedWnfCallback @ 0x1400323D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ServerStateChangedWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        int *a5,
        ULONG a6)
{
  int v6; // eax

  if ( a5 )
  {
    if ( a6 == 4 )
      v6 = *a5;
    else
      v6 = 1;
    if ( v6 == 2 && ServerReadyEvent )
      SetEvent(ServerReadyEvent);
  }
  return 0LL;
}
