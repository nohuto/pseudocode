/*
 * XREFs of sub_1803B2770 @ 0x1803B2770
 * Callers:
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805870DC @ 0x1805870DC (sub_1805870DC.c)
 */

__int64 __fastcall sub_1803B2770(__int64 a1, LPVOID *a2)
{
  void *v3; // rbx
  int v4; // edi
  int v5; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, _QWORD, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 24LL))(
         a1,
         &pv,
         0LL,
         0LL,
         &lpString2,
         0LL);
  if ( v4 >= 0 )
  {
    if ( lpString2 )
    {
      v5 = sub_1805870DC(lpString2);
      v3 = pv;
      v4 = v5;
    }
    else
    {
      *a2 = pv;
      pv = 0LL;
    }
    CoTaskMemFree(v3);
    CoTaskMemFree((LPVOID)lpString2);
  }
  return (unsigned int)v4;
}
