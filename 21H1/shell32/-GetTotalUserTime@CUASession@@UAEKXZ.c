/*
 * XREFs of ?GetTotalUserTime@CUASession@@UAEKXZ @ 0x6996F8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __thiscall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((_DWORD *)this + 4);
}
