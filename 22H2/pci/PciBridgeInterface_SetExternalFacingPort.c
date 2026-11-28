/*
 * XREFs of PciBridgeInterface_SetExternalFacingPort @ 0x1C0016C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBridgeInterface_SetExternalFacingPort(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 200) || *(_QWORD *)(a1 + 192) )
  {
    result = 0x8000000000LL;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x8000000000uLL);
  }
  return result;
}
