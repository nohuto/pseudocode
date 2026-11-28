/*
 * XREFs of IsCharCntrlW @ 0x1800E61D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsCharCntrlW(unsigned __int16 a1)
{
  return a1 <= 0x1Fu || (unsigned int)a1 - 127 <= 0x20;
}
