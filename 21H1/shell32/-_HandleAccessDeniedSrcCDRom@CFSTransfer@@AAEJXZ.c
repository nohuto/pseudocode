/*
 * XREFs of ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AAEJXZ @ 0x69C1823F
 * Callers:
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z @ 0x69C19C08 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z.c)
 */

int __thiscall CFSTransfer::_HandleAccessDeniedSrcCDRom(const unsigned __int16 **this)
{
  int result; // eax

  result = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[29]);
  switch ( result )
  {
    case -2144927729:
      return -2144927723;
    case -2144927728:
      return -2144927722;
    case -2144927727:
      return -2144927721;
    case -2144927726:
      return -2144927720;
    case -2144927725:
      return -2144927719;
    case -2144927724:
      return -2144927718;
  }
  return result;
}
