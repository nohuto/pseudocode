/*
 * XREFs of sub_18051F478 @ 0x18051F478
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_11 @ 0x18051F580 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_11.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180520134 @ 0x180520134 (sub_180520134.c)
 */

__int64 (__fastcall **__fastcall sub_18051F478(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = &off_1805CF738;
  if ( *(_DWORD *)(a1 + 20)
    && !*(_DWORD *)(a1 + 16)
    && *(_QWORD *)(a1 + 48)
    && *(_QWORD *)(a1 + 56)
    && *(_QWORD *)(a1 + 24)
    && (int)sub_180520134() >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 32) + 40LL))(
         *(_QWORD *)(a1 + 32),
         2147581953LL,
         &pv) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 48) + 96LL))(*(_QWORD *)(a1 + 48), pv);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), 0LL);
    CoTaskMemFree(pv);
  }
  sub_180034C18((__int64 *)(a1 + 24));
  sub_180034C18((__int64 *)(a1 + 32));
  sub_180034C18((__int64 *)(a1 + 40));
  sub_180034C40((__int64 *)(a1 + 48));
  sub_180034C40((__int64 *)(a1 + 56));
  result = &off_1805C9EB0;
  *(_QWORD *)a1 = &off_1805C9EB0;
  return result;
}
