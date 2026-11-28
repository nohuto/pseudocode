/*
 * XREFs of sub_1800337B0 @ 0x1800337B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     sub_180035A68 @ 0x180035A68 (sub_180035A68.c)
 *     sub_1800815A8 @ 0x1800815A8 (sub_1800815A8.c)
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800337B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = a1 - 336;
  if ( *(_QWORD *)(a1 + 112) )
    sub_180035A68(a1 - 336, 1LL);
  if ( !(unsigned int)sub_180031210() && (int)sub_1800815A8(v2, v5, &v9) >= 0 )
  {
    if ( (int)sub_180033890(1LL, v9, 0LL, &v8) >= 0 )
    {
      if ( (int)sub_18008D050(a2, v8, v7) >= 0 && (v7[0] & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
          *(_QWORD *)(a1 + 80),
          v8,
          16LL,
          16LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
