/*
 * XREFs of sub_18036D96C @ 0x18036D96C
 * Callers:
 *     sub_18036D810 @ 0x18036D810 (sub_18036D810.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18036D96C(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        FILETIME *lpFileTime2,
        __int64 a8)
{
  int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  v14 = 0LL;
  v10 = QuerySourceCreateFromKey(a1, a3, 0LL, &unk_18061EEC0, &v14);
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v13);
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(v13, 1LL, &pv);
        if ( v10 )
          break;
        sub_18036DAA4(a2, (int)pv, a4, a5, a6, lpFileTime2, a8);
        CoTaskMemFree(pv);
      }
      if ( v10 == 1 )
        v10 = 0;
    }
    sub_1800056F0(&v13);
  }
  sub_1800056F0(&v14);
  return (unsigned int)v10;
}
