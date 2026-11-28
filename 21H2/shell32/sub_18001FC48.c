/*
 * XREFs of sub_18001FC48 @ 0x18001FC48
 * Callers:
 *     sub_18000476C @ 0x18000476C (sub_18000476C.c)
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_180045240 @ 0x180045240 (sub_180045240.c)
 *     sub_1802478B0 @ 0x1802478B0 (sub_1802478B0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18001FC48(__int64 a1, int a2, __int64 a3, __int64 a4, PCWSTR *a5)
{
  HRESULT result; // eax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r9
  WCHAR pszOutBuf[1024]; // [rsp+30h] [rbp-828h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PCWSTR *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      result = SHLoadIndirectString(*a5, pszOutBuf, 0x400u, 0LL);
      if ( result >= 0 )
      {
        CoTaskMemFree((LPVOID)*a5);
        v9 = -1LL;
        do
          ++v9;
        while ( pszOutBuf[v9] );
        return sub_180086AE0(v8, v7, (unsigned int)pszOutBuf, v9);
      }
    }
  }
  else
  {
    *a5 = 0LL;
  }
  return result;
}
