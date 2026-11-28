/*
 * XREFs of ??_GCUndoManager@@AAEPAXI@Z @ 0x698DF67A
 * Callers:
 *     ?Release@CUndoManager@@UAGKXZ @ 0x698DF630 (-Release@CUndoManager@@UAGKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QAE@XZ @ 0x698DF6AC (--1CCommonParentUndoUnit@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUndoManager *__thiscall CUndoManager::`scalar deleting destructor'(CUndoManager *this, unsigned int a2)
{
  *(_DWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_DWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 48));
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 8));
  operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
