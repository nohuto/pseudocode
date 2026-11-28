/*
 * XREFs of sub_1803D2180 @ 0x1803D2180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D2180(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  LPCWCH lpString2; // [rsp+50h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-20h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)a1 + 32LL))(a1, &lpString1) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)a2 + 32LL))(a2, &lpString2) >= 0 )
    {
      v3 = CompareStringEx(0LL, 1u, lpString1, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
      CoTaskMemFree((LPVOID)lpString2);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v3;
}
