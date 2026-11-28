/*
 * XREFs of sub_18020CA00 @ 0x18020CA00
 * Callers:
 *     sub_180214AD0 @ 0x180214AD0 (sub_180214AD0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802097F4 @ 0x1802097F4 (sub_1802097F4.c)
 *     sub_18021CD80 @ 0x18021CD80 (sub_18021CD80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020CA00(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // r14d
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v3 = (int)a3;
  *a2 = 0LL;
  *a3 = 0;
  v10 = 0LL;
  v6 = *(_QWORD *)(a1 + 1192);
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 240LL))(
           v6,
           1LL,
           1LL,
           &stru_18061F018,
           &v10);
  else
    v7 = -2147467259;
  if ( v7 < 0 )
  {
    if ( v7 == -2147023728 )
      v7 = 0;
  }
  else
  {
    sub_1802097F4((void **)(a1 + 1304));
    v7 = sub_18021CD80(v8, v10, (int)a1 + 1304, v3, (__int64)a2);
  }
  sub_180006170(&v10);
  return (unsigned int)v7;
}
