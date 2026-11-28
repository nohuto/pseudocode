/*
 * XREFs of sub_1802C87F0 @ 0x1802C87F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C86FC @ 0x1802C86FC (sub_1802C86FC.c)
 */

__int64 __fastcall sub_1802C87F0(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v10; // [rsp+28h] [rbp-20h]

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  if ( a2 )
  {
    sub_180034C40((__int64 *)(a1 + 184));
    if ( v3 == -2147024809 )
    {
      v3 = sub_1802C86FC(a1 + 16, a2);
      if ( v3 == -2147024809 )
        v3 = sub_1802C86FC(a1 + 88, a2);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 168) )
      sub_180034C40((__int64 *)(a1 + 184));
    sub_1802C86FC(a1 + 16, 0LL);
    sub_1802C86FC(a1 + 88, 0LL);
    v3 = 0;
  }
  if ( !*(_QWORD *)(a1 + 168) && !*(_BYTE *)(a1 + 192) )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return v3;
}
