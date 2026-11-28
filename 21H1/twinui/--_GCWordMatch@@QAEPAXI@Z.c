/*
 * XREFs of ??_GCWordMatch@@QAEPAXI@Z @ 0x10308F4D
 * Callers:
 *     ?Release@CWordMatch@@UAGKXZ @ 0x1030EB00 (-Release@CWordMatch@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

CWordMatch *__thiscall CWordMatch::`scalar deleting destructor'(CWordMatch *this, unsigned int a2)
{
  HANDLE ProcessHeap; // eax
  void *v5; // [esp-4h] [ebp-8h]

  v5 = (void *)*((_DWORD *)this + 132);
  *(_DWORD *)this = &CWordMatch::`vftable';
  CoTaskMemFree(v5);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
  return this;
}
