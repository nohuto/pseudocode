/*
 * XREFs of sub_1801FF648 @ 0x1801FF648
 * Callers:
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FFA90 @ 0x1801FFA90 (sub_1801FFA90.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 *     sub_180202E78 @ 0x180202E78 (sub_180202E78.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801FF648(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  char v6; // di
  bool v7; // zf
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v10[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-10h] BYREF

  v10[0] = a2;
  v10[3] = (__int64)&qword_180702D98;
  _InterlockedIncrement64(&qword_180702D98);
  if ( qword_180702D90 )
  {
    sub_180202E78(&qword_180702D90, a2, *a3);
    _InterlockedDecrement64(&qword_180702D98);
    return a2;
  }
  _InterlockedDecrement64(&qword_180702D98);
  v10[1] = (__int64)L"Windows.Internal.System.HostShellExecute";
  v10[2] = 40LL;
  sub_1801FFF50(string);
  sub_1801FFA90(&v13, string);
  if ( v13 )
  {
    v12 = 0LL;
    (**v13)(v13, &qword_18064EE00, &v12);
    v5 = v12;
    v10[0] = v12;
    if ( v12 )
    {
      v6 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
    v10[0] = 0LL;
  }
  v6 = 0;
LABEL_6:
  if ( v5 )
    sub_18014F8B4(v10);
  if ( v6 )
  {
    v10[4] = (__int64)&qword_180702D98;
    _InterlockedIncrement64(&qword_180702D98);
    v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    if ( !_InterlockedCompareExchange64(&qword_180702D90, (signed __int64)v13, 0LL) )
    {
      v13 = 0LL;
      InterlockedPushEntrySList(&ListHead, &stru_180702DA0);
      v8 = 0LL;
    }
    sub_180202E78(&qword_180702D90, a2, *a3);
    _InterlockedDecrement64(&qword_180702D98);
    v7 = v8 == 0LL;
  }
  else
  {
    sub_180202E78(&v13, a2, *a3);
    v7 = v13 == 0LL;
  }
  if ( !v7 )
    sub_18014F8B4((__int64 *)&v13);
  return a2;
}
