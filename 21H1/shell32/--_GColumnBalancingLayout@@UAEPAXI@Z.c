/*
 * XREFs of ??_GColumnBalancingLayout@@UAEPAXI@Z @ 0x698F8910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ColumnBalancingLayout *__thiscall ColumnBalancingLayout::`scalar deleting destructor'(
        ColumnBalancingLayout *this,
        char a2)
{
  HANDLE ProcessHeap; // eax
  void *v5; // [esp-4h] [ebp-8h]

  v5 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &ColumnBalancingLayout::`vftable';
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v5);
  DirectUI::Layout::~Layout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
