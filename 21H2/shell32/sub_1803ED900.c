/*
 * XREFs of sub_1803ED900 @ 0x1803ED900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803ED900(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx

  v4 = sub_1803EDFC0(a1 - 24);
  if ( v4 >= 0 && PathIsDirectoryW(a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 152) + 160LL))(*(_QWORD *)(a1 + 152), a2);
    sub_180059218((volatile __int64 *)(a1 + 120), 0LL);
  }
  return (unsigned int)v4;
}
