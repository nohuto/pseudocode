/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UAGKXZ @ 0x69C9D7B0
 * Callers:
 *     _COpenSearchLocationCreator_CreateInstance@12 @ 0x69C9EC80 (_COpenSearchLocationCreator_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchLocationCreator@@QAE@XZ @ 0x69C9CD00 (--1COpenSearchLocationCreator@@QAE@XZ.c)
 */

signed __int32 __stdcall COpenSearchLocationCreator::Release(COpenSearchLocationCreator *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    COpenSearchLocationCreator::~COpenSearchLocationCreator(this);
    operator delete(this);
  }
  return v1;
}
