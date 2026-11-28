/*
 * XREFs of ?GetTotalLaunches@CUASession@@UAEIXZ @ 0x69939B20
 * Callers:
 *     ?_CalculateN@@YGNIIKPAVIUASession@@@Z @ 0x69939975 (-_CalculateN@@YGNIIKPAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CUASession::GetTotalLaunches(CUASession *this)
{
  return *((_DWORD *)this + 2);
}
