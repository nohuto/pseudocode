/*
 * XREFs of sub_180241964 @ 0x180241964
 * Callers:
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180449B20 @ 0x180449B20 (sub_180449B20.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180243624 @ 0x180243624 (sub_180243624.c)
 *     sub_1802456B0 @ 0x1802456B0 (sub_1802456B0.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 */

void __fastcall sub_180241964(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const void *v5; // rsi
  void *dwItem1; // [rsp+30h] [rbp-78h]
  _BYTE v11[40]; // [rsp+38h] [rbp-70h] BYREF

  *(_DWORD *)(a1 + 128) = 0;
  v5 = (const void *)(a1 + 670);
  if ( (int)sub_180296DD8((PCWSTR)(a1 + 670), 0LL) < 0 )
  {
    dwItem1 = 0LL;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, dwItem1, 0LL);
    SHChangeNotifySuspendResume(1LL, dwItem1, 1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 828) )
  {
    if ( (int)sub_180243624(a1 + 88) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96))(
        *(_QWORD *)(a1 + 88),
        *(unsigned int *)(a1 + 12),
        a1 + 116,
        a5);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 136) = 0;
    *(_DWORD *)(a1 + 140) = 0;
    *(_DWORD *)(a1 + 116) = 1;
    sub_1802456B0(a1, v11, a2, 0LL);
    (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    if ( !*(_DWORD *)(a1 + 124) && *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 128) = 0;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 140) = 1;
      sub_1802456B0(a1, v11, a2, 1LL);
      (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    }
  }
  if ( dwItem1 )
  {
    SHChangeNotifySuspendResume(0LL, dwItem1, 1LL, 0LL);
    CoTaskMemFree(dwItem1);
  }
  SHChangeNotify(0x2000, 5u, v5, 0LL);
}
