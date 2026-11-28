/*
 * XREFs of sub_1804B3110 @ 0x1804B3110
 * Callers:
 *     sub_1804B4D60 @ 0x1804B4D60 (sub_1804B4D60.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B3110(__int64 a1, unsigned int a2, PWSTR *a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 *v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  v5 = sub_180049680(*(int **)(a1 + 88), a2);
  if ( v5 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const IID *, __int64 **))(*(_QWORD *)v5 + 24LL))(
           v5,
           0LL,
           0LL,
           &stru_180620348,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = sub_18006554C(v7, (__int64)L"s", a3);
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
  }
  return (unsigned int)v4;
}
