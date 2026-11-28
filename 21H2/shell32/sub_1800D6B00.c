/*
 * XREFs of sub_1800D6B00 @ 0x1800D6B00
 * Callers:
 *     sub_180068CC4 @ 0x180068CC4 (sub_180068CC4.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800D6A7C @ 0x1800D6A7C (sub_1800D6A7C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18006AAA4 @ 0x18006AAA4 (sub_18006AAA4.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800CFF04 @ 0x1800CFF04 (sub_1800CFF04.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800D6B00(__int64 a1, int a2, int a3)
{
  void (__fastcall *v4)(void *, _QWORD); // rbx
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
      sub_1800CFF04(a1);
  }
  else if ( *(_DWORD *)(a1 + 1272) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_18061FC48, &stru_1806223F0, &ppvOut) >= 0 )
  {
    if ( (unsigned int)sub_18006AAA4(a1, (ULONG *)&v8) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v8);
    v4 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    v5 = sub_1800D0154(*(_QWORD *)(a1 + 1216), 0LL);
    v4(ppvOut, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*(_DWORD *)(a1 + 1272) )
  {
    *(_DWORD *)(a1 + 1272) = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_18061B688, &stru_18061B698, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (qword_180705B40 & 4) != 0 )
      sub_180085790(v6, &stru_180619B10, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_18061FC48, &stru_180621070, &v8) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    sub_180006170((__int64 *)&ppvOut);
  }
}
