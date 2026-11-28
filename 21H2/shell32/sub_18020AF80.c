/*
 * XREFs of sub_18020AF80 @ 0x18020AF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D42E0 @ 0x1800D42E0 (sub_1800D42E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020AF80(__int64 a1, _QWORD *a2)
{
  int v4; // r8d
  unsigned int v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v4 = sub_1800D42E0(a1 + 304, 0, (__int64)v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 1280) + 216LL))(
           *(_QWORD *)(a1 + 1280),
           2LL,
           v7,
           &v6);
    if ( v4 >= 0 )
      *a2 = v6;
  }
  return (unsigned int)v4;
}
