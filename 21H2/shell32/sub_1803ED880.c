/*
 * XREFs of sub_1803ED880 @ 0x1803ED880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE00C @ 0x1803EE00C (sub_1803EE00C.c)
 */

__int64 __fastcall sub_1803ED880(__int64 a1, const CHAR *a2)
{
  int v4; // ebx

  v4 = sub_1803EE00C(a1 - 16);
  if ( v4 >= 0 && PathIsDirectoryA(a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const CHAR *))(**(_QWORD **)(a1 + 168) + 160LL))(*(_QWORD *)(a1 + 168), a2);
    sub_180059218((volatile __int64 *)(a1 + 128), 0LL);
  }
  return (unsigned int)v4;
}
