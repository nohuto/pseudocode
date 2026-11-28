/*
 * XREFs of sub_18030C580 @ 0x18030C580
 * Callers:
 *     sub_18030C0C0 @ 0x18030C0C0 (sub_18030C0C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180483C24 @ 0x180483C24 (sub_180483C24.c)
 */

__int64 __fastcall sub_18030C580(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // ebx
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v6[1] = *(_QWORD *)(a1 + 96);
  v6[2] = *(_QWORD *)(a1 + 112);
  v3 = *(_QWORD *)(a1 + 88);
  v6[0] = a2;
  v6[3] = v3;
  v4 = sub_180483C24(v6, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
