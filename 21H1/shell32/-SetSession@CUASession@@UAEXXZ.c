/*
 * XREFs of ?SetSession@CUASession@@UAEXXZ @ 0x69973CC0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CUASession::SetSession(CUASession *this)
{
  int v2; // esi
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 1608;
  v2 = *((_DWORD *)this + 1);
  memset((char *)this + 8, 0, v3);
  *((_DWORD *)this + 404) |= 2u;
  *((_DWORD *)this + 1) = v2 + 1;
}
