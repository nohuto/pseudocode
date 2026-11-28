/*
 * XREFs of sub_18054A6C0 @ 0x18054A6C0
 * Callers:
 *     sub_1804EEF0C @ 0x1804EEF0C (sub_1804EEF0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054A214 @ 0x18054A214 (sub_18054A214.c)
 */

void __fastcall sub_18054A6C0(_QWORD *lpMem)
{
  _SLIST_ENTRY *v1; // rdx
  void (__fastcall *v3)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    v1 = (_SLIST_ENTRY *)lpMem[1];
    if ( v1 )
    {
      if ( *(_DWORD *)lpMem )
      {
        InterlockedPushEntrySList(qword_180705A20, v1);
      }
      else
      {
        v3 = (void (__fastcall *)(_QWORD))sub_18054A214();
        if ( v3 )
          v3(lpMem[1]);
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
