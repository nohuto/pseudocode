/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x1800DC8B0
 * Callers:
 *     ?AddRef@CAssocArray@@W7EAAKXZ @ 0x180151AE0 (-AddRef@CAssocArray@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x180151AF0 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}
