/*
 * XREFs of sub_18053D804 @ 0x18053D804
 * Callers:
 *     sub_18053D79C @ 0x18053D79C (sub_18053D79C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053D804(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    if ( a2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 16LL))(a2, *(_QWORD *)(a1 + 16));
  }
  return 1LL;
}
