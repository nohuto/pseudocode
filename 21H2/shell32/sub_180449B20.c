/*
 * XREFs of sub_180449B20 @ 0x180449B20
 * Callers:
 *     sub_18044A5D0 @ 0x18044A5D0 (sub_18044A5D0.c)
 * Callees:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC594 @ 0x1801EC594 (sub_1801EC594.c)
 *     sub_180241964 @ 0x180241964 (sub_180241964.c)
 *     sub_18024495C @ 0x18024495C (sub_18024495C.c)
 *     sub_180244A04 @ 0x180244A04 (sub_180244A04.c)
 */

__int64 __fastcall sub_180449B20(unsigned int *a1)
{
  WCHAR v3; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)sub_18024495C(a1) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 2) + 56LL))(
      *((_QWORD *)a1 + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 688LL),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 72LL))(*((_QWORD *)a1 + 2));
    sub_180241964(
      *((_QWORD *)a1 + 1),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 840LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 696LL),
      (__int64)L"UDF",
      (__int64)sub_18044A580);
    sub_180244A04();
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 1) + 124LL) )
    sub_1801EC594(*a1, 1);
  api_ms_win_shcore_path_l1_1_0_172(&v3, *a1);
  if ( v3 )
    SHELL32_CDBurn_OnMediaChange_0(1, &v3);
  PostThreadMessageW(a1[6], 0x12u, 0LL, 0LL);
  return 0LL;
}
