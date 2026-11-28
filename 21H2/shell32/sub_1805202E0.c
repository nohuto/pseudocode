/*
 * XREFs of sub_1805202E0 @ 0x1805202E0
 * Callers:
 *     sub_180521954 @ 0x180521954 (sub_180521954.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180464C44 @ 0x180464C44 (sub_180464C44.c)
 *     sub_18052100C @ 0x18052100C (sub_18052100C.c)
 */

__int64 __fastcall sub_1805202E0(__int64 a1, __int64 a2, BOOL a3)
{
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, &riid, &v7) >= 0 )
  {
    if ( a3 )
      a3 = 3 - sub_180464C44(a1);
    LOBYTE(v5) = (unsigned int)sub_18052100C(v7, a3) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
