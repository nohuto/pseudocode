/*
 * XREFs of ?AddRef@CACLMRU@@UAGKXZ @ 0x699728A0
 * Callers:
 *     ?AddRef@CACLMRU@@W3AGKXZ @ 0x699AF8D0 (-AddRef@CACLMRU@@W3AGKXZ.c)
 *     ?AddRef@CACLMRU@@W7AGKXZ @ 0x699AF8E0 (-AddRef@CACLMRU@@W7AGKXZ.c)
 *     ?AddRef@CACLMRU@@WM@AGKXZ @ 0x699AF8F0 (-AddRef@CACLMRU@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CACLMRU::AddRef(CACLMRU *this)
{
  int result; // eax

  result = *((_DWORD *)this + 4) + 1;
  *((_DWORD *)this + 4) = result;
  return result;
}
