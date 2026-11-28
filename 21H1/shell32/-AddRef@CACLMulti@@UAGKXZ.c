/*
 * XREFs of ?AddRef@CACLMulti@@UAGKXZ @ 0x699725C0
 * Callers:
 *     ?AddRef@CACLMulti@@W3AGKXZ @ 0x699AEAD0 (-AddRef@CACLMulti@@W3AGKXZ.c)
 *     ?AddRef@CACLMulti@@W7AGKXZ @ 0x699AEAE0 (-AddRef@CACLMulti@@W7AGKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@AGKXZ @ 0x699AEAF0 (-AddRef@CACLMulti@@WBA@AGKXZ.c)
 *     ?AddRef@CACLMulti@@WM@AGKXZ @ 0x699AEB00 (-AddRef@CACLMulti@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::AddRef(CACLMulti *this)
{
  int result; // eax

  result = *((_DWORD *)this + 5) + 1;
  *((_DWORD *)this + 5) = result;
  return result;
}
