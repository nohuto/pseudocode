/*
 * XREFs of sub_180553A98 @ 0x180553A98
 * Callers:
 *     sub_18054C510 @ 0x18054C510 (sub_18054C510.c)
 *     sub_1805506D0 @ 0x1805506D0 (sub_1805506D0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180553A98(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  v9 = a3;
  *a4 = 0;
  if ( a3
    && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         0LL,
         1LL,
         &v9,
         &stru_180628B88,
         0LL,
         &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &pv) >= 0 && pv )
    {
      v4 = 1;
      sub_180092E30(a4, 1024LL, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
