/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C00563BC
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0032AA8 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0055BD8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C008F138 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C0166144 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C0042E78 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 712), a2 + 112, a3, a4);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
