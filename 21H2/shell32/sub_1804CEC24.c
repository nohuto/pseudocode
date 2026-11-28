/*
 * XREFs of sub_1804CEC24 @ 0x1804CEC24
 * Callers:
 *     sub_1804CE894 @ 0x1804CE894 (sub_1804CE894.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B5748 @ 0x1803B5748 (sub_1803B5748.c)
 *     sub_1804CEA88 @ 0x1804CEA88 (sub_1804CEA88.c)
 */

__int64 __fastcall sub_1804CEC24(__int64 a1, __int64 a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+48h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = sub_1804CEA88(a1, a2, (__int64)&stru_18062A548, &v6);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &pv,
           0LL,
           0LL,
           0LL,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = sub_1803B5748((__int64)pv, (const WCHAR *)v5);
      CoTaskMemFree(pv);
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
