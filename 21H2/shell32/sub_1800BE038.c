/*
 * XREFs of sub_1800BE038 @ 0x1800BE038
 * Callers:
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_1800557C0 @ 0x1800557C0 (sub_1800557C0.c)
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 *     sub_18005EEF0 @ 0x18005EEF0 (sub_18005EEF0.c)
 *     sub_18006A7E0 @ 0x18006A7E0 (sub_18006A7E0.c)
 *     sub_18007C9B0 @ 0x18007C9B0 (sub_18007C9B0.c)
 *     sub_1800BD63C @ 0x1800BD63C (sub_1800BD63C.c)
 *     sub_1800BDFC0 @ 0x1800BDFC0 (sub_1800BDFC0.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800BFB54 @ 0x1800BFB54 (sub_1800BFB54.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 *     sub_1800CFF04 @ 0x1800CFF04 (sub_1800CFF04.c)
 *     sub_180454608 @ 0x180454608 (sub_180454608.c)
 *     sub_180538020 @ 0x180538020 (sub_180538020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800BE038(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  result = IUnknown_QueryService(a1, &stru_18061FC48, &stru_180621070, &ppvOut);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3, a4);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
