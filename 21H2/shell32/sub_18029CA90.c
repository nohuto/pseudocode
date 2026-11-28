/*
 * XREFs of sub_18029CA90 @ 0x18029CA90
 * Callers:
 *     sub_18029D0DC @ 0x18029D0DC (sub_18029D0DC.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029C660 @ 0x18029C660 (sub_18029C660.c)
 */

__int64 __fastcall sub_18029CA90(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 **))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18061D480,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)sub_18029C660(v3) - 2 <= 1;
    (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
  }
  return v1;
}
