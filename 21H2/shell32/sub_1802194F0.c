/*
 * XREFs of sub_1802194F0 @ 0x1802194F0
 * Callers:
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 */

__int64 __fastcall sub_1802194F0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 result; // rax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1304) + 320LL))(*(_QWORD *)(a1 + 1304));
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), a2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 1304) + 32LL))(*(_QWORD *)(a1 + 1304), a3, a4);
  v9 = 0;
  if ( !(unsigned int)sub_1800B2248(a1 + 936, a5) )
  {
    *(_DWORD *)(a1 + 892) |= 3u;
    sub_180215200(a1 + 40, v10);
    v9 = 1;
    ++*(_DWORD *)(a1 + 1376);
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1304) + 328LL))(*(_QWORD *)(a1 + 1304));
  if ( v9 )
    --*(_DWORD *)(a1 + 1376);
  return result;
}
