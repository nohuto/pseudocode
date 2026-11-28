/*
 * XREFs of sub_1802B506C @ 0x1802B506C
 * Callers:
 *     sub_1802B5C38 @ 0x1802B5C38 (sub_1802B5C38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B5BA8 @ 0x1802B5BA8 (sub_1802B5BA8.c)
 */

__int64 __fastcall sub_1802B506C(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int16 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]

  v2 = a2;
  v3 = sub_1802B5BA8(a1, &v6);
  if ( v3 >= 0 )
  {
    v8 = v2;
    v4 = v6;
    v7 = 21;
    v3 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v6 + 48LL))(v6, &unk_1806264F0, &v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v3;
}
