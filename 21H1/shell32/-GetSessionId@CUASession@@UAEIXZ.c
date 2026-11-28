/*
 * XREFs of ?GetSessionId@CUASession@@UAEIXZ @ 0x69915000
 * Callers:
 *     ?Initialize@CUACount@@QAEJPAVIUASession@@@Z @ 0x69917A4C (-Initialize@CUACount@@QAEJPAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CUASession::GetSessionId(CUASession *this)
{
  return *((_DWORD *)this + 1);
}
