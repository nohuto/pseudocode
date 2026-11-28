/*
 * XREFs of ??_GCWordMatch@@QAEPAXI@Z @ 0x69A5C835
 * Callers:
 *     ?Release@CWordMatch@@UAGKXZ @ 0x69A60100 (-Release@CWordMatch@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CWordMatch *__thiscall CWordMatch::`scalar deleting destructor'(CWordMatch *this, unsigned int a2)
{
  HANDLE ProcessHeap; // eax
  void *v5; // [esp-4h] [ebp-18h]

  v5 = (void *)*((_DWORD *)this + 132);
  *(_DWORD *)this = &CWordMatch::`vftable';
  CoTaskMemFree(v5);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
  return this;
}
