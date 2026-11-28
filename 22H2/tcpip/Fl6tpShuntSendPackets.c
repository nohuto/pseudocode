/*
 * XREFs of Fl6tpShuntSendPackets @ 0x1C01A6B50
 * Callers:
 *     <none>
 * Callees:
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A6B7C (Fl6tpTeredoShuntSendPackets.c)
 */

__int64 __fastcall Fl6tpShuntSendPackets(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 1000) == 14 && Fl6tTeredoShuntReadWrite )
    return Fl6tpTeredoShuntSendPackets();
  else
    return a3;
}
