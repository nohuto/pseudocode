/*
 * XREFs of sub_1800C3860 @ 0x1800C3860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C3860(_DWORD *lpMem)
{
  bool v1; // zf
  unsigned int v3; // edi
  __int64 v4; // rdx

  v1 = lpMem[2]-- == 1;
  v3 = lpMem[2];
  if ( v1 )
  {
    v4 = *((_QWORD *)lpMem + 2);
    *(_QWORD *)lpMem = off_1805C1030;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 24) + 16LL))(*(_QWORD *)(v4 + 24));
    sub_180069DF0(lpMem);
  }
  return v3;
}
