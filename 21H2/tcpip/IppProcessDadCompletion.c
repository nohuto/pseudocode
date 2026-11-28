/*
 * XREFs of IppProcessDadCompletion @ 0x1C0166144
 * Callers:
 *     IppRestartDad @ 0x1C008F138 (IppRestartDad.c)
 * Callees:
 *     IppStartUnicastAddressTimer @ 0x1C00563BC (IppStartUnicastAddressTimer.c)
 *     IppDadComplete @ 0x1C008E864 (IppDadComplete.c)
 */

__int64 __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( !a3 )
    return IppDadComplete(a1, a2);
  *(_WORD *)(a1 + 136) = 1;
  return IppStartUnicastAddressTimer(v3, a1, a2, 1);
}
