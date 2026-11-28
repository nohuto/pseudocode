/*
 * XREFs of ?Release@CWSDPublisher@@UAGKXZ @ 0x69B8CD10
 * Callers:
 *     ?Release@CWSDPublisher@@W3AGKXZ @ 0x699AEBF0 (-Release@CWSDPublisher@@W3AGKXZ.c)
 *     ?Release@CWSDPublisher@@W7AGKXZ @ 0x699AEC00 (-Release@CWSDPublisher@@W7AGKXZ.c)
 *     ?Release@CWSDPublisher@@WBA@AGKXZ @ 0x699AEC10 (-Release@CWSDPublisher@@WBA@AGKXZ.c)
 *     ?Release@CWSDPublisher@@WM@AGKXZ @ 0x699AEC20 (-Release@CWSDPublisher@@WM@AGKXZ.c)
 *     _CWSDPublisher_CreateInstance@12 @ 0x69B914C0 (_CWSDPublisher_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWSDPublisher@@AAE@XZ @ 0x69B890F2 (--1CWSDPublisher@@AAE@XZ.c)
 */

signed __int32 __stdcall CWSDPublisher::Release(CWSDPublisher *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    CWSDPublisher::~CWSDPublisher(this);
    operator delete(this);
  }
  return v1;
}
