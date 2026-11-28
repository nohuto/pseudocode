/*
 * XREFs of sub_1804813D4 @ 0x1804813D4
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHCreateCategoryEnum @ 0x1802B5DE0 (SHCreateCategoryEnum.c)
 */

__int64 __fastcall sub_1804813D4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         0LL,
         0LL,
         2LL,
         0,
         &stru_18061AB00,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = SHCreateCategoryEnum(
           a2,
           v8,
           a1 + 200,
           -1,
           0,
           *(_DWORD *)(a1 + 168),
           1,
           0LL,
           (IUnknown *)((a1 + 8) & -(__int64)(a1 != 0)),
           (__int64)&stru_180622B88,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
