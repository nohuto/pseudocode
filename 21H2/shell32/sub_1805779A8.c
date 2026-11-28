/*
 * XREFs of sub_1805779A8 @ 0x1805779A8
 * Callers:
 *     sub_180577540 @ 0x180577540 (sub_180577540.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180576FF8 @ 0x180576FF8 (sub_180576FF8.c)
 */

void __fastcall sub_1805779A8(__int64 a1, __int64 a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_180707738 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_180707718, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_180707730 + 80LL))(
      qword_180707730,
      (qword_180707728 + 136) & -(__int64)(qword_180707728 != 0),
      0LL);
    if ( (dword_180707740 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180707730 + 72LL))(qword_180707730, 1LL);
    SendMessageW(qword_180707718, 0x1403u, 0LL, 0LL);
    qword_180707718 = 0LL;
    qword_180707720 = 0LL;
    sub_180035558(&qword_180707730);
    sub_180576FF8((_DWORD **)&qword_180707728);
    if ( qword_180707710 )
    {
      UnhookWindowsHookEx(qword_180707710);
      qword_180707710 = 0LL;
    }
    qword_180707738 = 0LL;
  }
}
