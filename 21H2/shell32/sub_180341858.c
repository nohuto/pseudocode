/*
 * XREFs of sub_180341858 @ 0x180341858
 * Callers:
 *     sub_180343E60 @ 0x180343E60 (sub_180343E60.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180341858(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx

  *(_QWORD *)a1 = &off_1805DF9E8;
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_DWORD *)(a1 + 32) = 0;
  sub_180054370(*(volatile signed __int32 **)(a1 + 16), a2);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
  v5 = *(void **)(a1 + 24);
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 24) = 0LL;
    result = sub_180054C10(0LL);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
