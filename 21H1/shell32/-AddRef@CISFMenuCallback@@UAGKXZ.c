/*
 * XREFs of ?AddRef@CISFMenuCallback@@UAGKXZ @ 0x6996EF50
 * Callers:
 *     ?AddRef@CRegTreeOptions@@W3AGKXZ @ 0x699A8AE0 (-AddRef@CRegTreeOptions@@W3AGKXZ.c)
 *     ?AddRef@CDummyUnknown@@W7AGKXZ @ 0x699A8AF0 (-AddRef@CDummyUnknown@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CISFMenuCallback::AddRef(CISFMenuCallback *this)
{
  int result; // eax

  result = *((_DWORD *)this + 3) + 1;
  *((_DWORD *)this + 3) = result;
  return result;
}
