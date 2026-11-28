/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C007C060
 * Callers:
 *     IppAddressSetTimeout @ 0x1C006D3F0 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C007BDB8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C0083C38 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C01661E4 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C002FF68 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 712), a2 + 112, a3, a4);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
