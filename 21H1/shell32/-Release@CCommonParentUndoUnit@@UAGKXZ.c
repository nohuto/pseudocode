/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UAGKXZ @ 0x69AD24D0
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W3AGKXZ @ 0x699AC260 (-Release@CCommonParentUndoUnit@@W3AGKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@W7AGKXZ @ 0x699AC270 (-Release@CCommonParentUndoUnit@@W7AGKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WM@AGKXZ @ 0x699AC280 (-Release@CCommonParentUndoUnit@@WM@AGKXZ.c)
 *     _CCommonParentUndoUnit_CreateInstance@12 @ 0x69AD2A10 (_CCommonParentUndoUnit_CreateInstance@12.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QAE@XZ @ 0x698DF6AC (--1CCommonParentUndoUnit@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    operator delete(this);
  }
  return v1;
}
