/*
 * XREFs of sub_180461B28 @ 0x180461B28
 * Callers:
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_180299320 @ 0x180299320 (sub_180299320.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 *     sub_1804609AC @ 0x1804609AC (sub_1804609AC.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x180460C5C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_1804B9B50 @ 0x1804B9B50 (sub_1804B9B50.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 *     sub_1804C9630 @ 0x1804C9630 (sub_1804C9630.c)
 *     sub_1804C9CB0 @ 0x1804C9CB0 (sub_1804C9CB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180461B28(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, int a5)
{
  __int64 (__fastcall *v9)(__int64, __int64, __int64, const WCHAR *, int, int, int); // rbx
  int v10; // eax

  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *, int, int, int))(*(_QWORD *)a1 + 80LL);
  v10 = lstrlenW(a4);
  return v9(a1, a2, a3, a4, 2 * v10 + 2, 1, a5);
}
