/*
 * XREFs of sub_18035F520 @ 0x18035F520
 * Callers:
 *     sub_18035E4F4 @ 0x18035E4F4 (sub_18035E4F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F520(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_180634838, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &lpString1) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_180634838, &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &lpString2) >= 0 )
        {
          v3 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) - 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v3;
}
