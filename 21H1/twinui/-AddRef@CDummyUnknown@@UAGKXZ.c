/*
 * XREFs of ?AddRef@CDummyUnknown@@UAGKXZ @ 0x100D2170
 * Callers:
 *     ?AddRef@CDummyUnknown@@W3AGKXZ @ 0x1015E750 (-AddRef@CDummyUnknown@@W3AGKXZ.c)
 *     ?AddRef@CDummyUnknown@@W7AGKXZ @ 0x1015E760 (-AddRef@CDummyUnknown@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  int result; // eax

  result = *((_DWORD *)this + 3) + 1;
  *((_DWORD *)this + 3) = result;
  return result;
}
