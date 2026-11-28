/*
 * XREFs of sub_1804B2B50 @ 0x1804B2B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B5F0C @ 0x1804B5F0C (sub_1804B5F0C.c)
 *     sub_1804B6058 @ 0x1804B6058 (sub_1804B6058.c)
 *     sub_1804B7458 @ 0x1804B7458 (sub_1804B7458.c)
 */

__int64 __fastcall sub_1804B2B50(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( !(unsigned int)sub_1804B7458() )
    return (unsigned int)sub_1804B5F0C(a1, a2, a3);
  if ( (int)sub_1804B6058(a1, &unk_18066EB78, &v8) < 0 )
    return (unsigned int)sub_1804B5F0C(a1, a2, a3);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, a2, a3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v6 < 0 )
    return (unsigned int)sub_1804B5F0C(a1, a2, a3);
  return (unsigned int)v6;
}
