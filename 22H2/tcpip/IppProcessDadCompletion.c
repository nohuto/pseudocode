/*
 * XREFs of IppProcessDadCompletion @ 0x1C01648D4
 * Callers:
 *     IppRestartDad @ 0x1C008D288 (IppRestartDad.c)
 * Callees:
 *     IppStartUnicastAddressTimer @ 0x1C00453EC (IppStartUnicastAddressTimer.c)
 *     IppDadComplete @ 0x1C008C9B4 (IppDadComplete.c)
 */

__int64 __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( !a3 )
    return IppDadComplete(a1, a2, a4);
  *(_WORD *)(a1 + 136) = 1;
  return IppStartUnicastAddressTimer(v4, a1, a2, 1);
}
