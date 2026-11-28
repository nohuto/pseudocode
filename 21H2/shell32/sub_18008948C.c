/*
 * XREFs of sub_18008948C @ 0x18008948C
 * Callers:
 *     sub_180041CD8 @ 0x180041CD8 (sub_180041CD8.c)
 *     sub_18005C550 @ 0x18005C550 (sub_18005C550.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18009A788 @ 0x18009A788 (sub_18009A788.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_1801DE41C @ 0x1801DE41C (sub_1801DE41C.c)
 *     sub_1801DE580 @ 0x1801DE580 (sub_1801DE580.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18008948C(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  void (__fastcall *v6)(HANDLE, LPVOID); // rdi
  LPVOID v7; // rbx
  HANDLE v8; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  v6 = (void (__fastcall *)(HANDLE, LPVOID))qword_180705560;
  v7 = v5;
  if ( qword_180705560 )
  {
    v8 = GetProcessHeap();
    v6(v8, v7);
  }
  return v7;
}
