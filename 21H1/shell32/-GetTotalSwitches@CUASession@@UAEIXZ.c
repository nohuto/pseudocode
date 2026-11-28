/*
 * XREFs of ?GetTotalSwitches@CUASession@@UAEIXZ @ 0x69939B30
 * Callers:
 *     ?_CalculateN@@YGNIIKPAVIUASession@@@Z @ 0x69939975 (-_CalculateN@@YGNIIKPAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CUASession::GetTotalSwitches(CUASession *this)
{
  return *((_DWORD *)this + 3);
}
