/*
 * XREFs of sub_180298F10 @ 0x180298F10
 * Callers:
 *     sub_180373C30 @ 0x180373C30 (sub_180373C30.c)
 *     sub_180375F20 @ 0x180375F20 (sub_180375F20.c)
 *     sub_1804B96E0 @ 0x1804B96E0 (sub_1804B96E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180298F10(__int64 a1, _WORD *a2, int a3)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 2 * a3;
  v4 = 0;
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, const wchar_t *, _WORD *, int *))(*(_QWORD *)a1 + 88LL))(
         a1,
         0LL,
         L"_LabelFromReg",
         a2,
         &v6) )
  {
    return *a2 != 0;
  }
  return v4;
}
