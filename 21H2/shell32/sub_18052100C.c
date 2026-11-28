/*
 * XREFs of sub_18052100C @ 0x18052100C
 * Callers:
 *     sub_1805202E0 @ 0x1805202E0 (sub_1805202E0.c)
 *     sub_180523718 @ 0x180523718 (sub_180523718.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805203B4 @ 0x1805203B4 (sub_1805203B4.c)
 *     sub_18052045C @ 0x18052045C (sub_18052045C.c)
 */

__int64 __fastcall sub_18052100C(__int64 *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2144927230;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(*a1 + 24))(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18062E930,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else if ( (*(int (__fastcall **)(__int64 *, __int64, int *))(*a1 + 48))(a1, 537133064LL, &v7) >= 0
         && (v7 & 0x20000008) == 0x20000008 )
  {
    v4 = -2144927229;
    if ( (v7 & 0x40000) == 0 )
    {
      v4 = -2144927228;
      if ( (unsigned int)sub_1805203B4((__int64)a1) )
      {
        v4 = 0;
        if ( a2 == 2 && !(unsigned int)sub_18052045C(a1) )
          return (unsigned int)-2144927229;
      }
    }
  }
  return v4;
}
