/*
 * XREFs of sub_18007B0CC @ 0x18007B0CC
 * Callers:
 *     sub_18007B038 @ 0x18007B038 (sub_18007B038.c)
 * Callees:
 *     sub_18007B190 @ 0x18007B190 (sub_18007B190.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x18007B1E4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z.c)
 *     sub_1800BFE78 @ 0x1800BFE78 (sub_1800BFE78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18007B0CC(__int64 a1, int a2, int a3)
{
  LRESULT v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( (a2 & 0xFFFFFFFB) != 0 || a3 == 4 )
  {
    if ( a2 != 4 && a3 == 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 648LL))(
        *(_QWORD *)(a1 + 912),
        0x10000000LL,
        0LL,
        0LL);
      if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &v9) >= 0 )
        api_ms_win_shlwapi_ie_l1_1_0_165(v9, 4294967280LL, 2048LL, 0LL);
      UnDecorator::getZName(a1, v7, v8, 1LL);
      sub_1800BFE78(a1);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 912) + 648LL))(
      *(_QWORD *)(a1 + 912),
      0x10000000LL,
      0x10000000LL,
      0LL);
    v4 = SendMessageW(*(HWND *)(a1 + 872), 0x101Fu, 0LL, 0LL);
    api_ms_win_shlwapi_ie_l1_1_0_165(v4, 4294967280LL, 2048LL, 2048LL);
    UnDecorator::getZName(a1, v5, v6, 0LL);
    sub_18007B190(a1);
  }
}
