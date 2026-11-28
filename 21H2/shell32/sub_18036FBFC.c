/*
 * XREFs of sub_18036FBFC @ 0x18036FBFC
 * Callers:
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036FBFC(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h]
  LPCOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, __int64))(*(_QWORD *)a2 + 32LL))(
         a2,
         *(_QWORD *)(a1 + 16),
         L"ProgId",
         a1 + 72) >= 0
    && CLSIDFromProgID(*(LPCOLESTR *)(a1 + 72), (LPCLSID)(a1 + 144)) >= 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, LPCOLESTR *))(*(_QWORD *)a2 + 32LL))(
               a2,
               *(_QWORD *)(a1 + 16),
               L"CLSID",
               &lpsz),
        v4 >= 0)
    && (v4 = CLSIDFromString(lpsz, (LPCLSID)(a1 + 144)), CoTaskMemFree((LPVOID)lpsz), v4 >= 0) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)a2 + 32LL))(
           a2,
           *(_QWORD *)(a1 + 16),
           L"InitCmdLine",
           a1 + 80);
    if ( v4 < 0 )
      return (unsigned int)sub_180086AE0(v6, v5, &pszStart, 0LL, v8, (char **)(a1 + 80));
  }
  return (unsigned int)v4;
}
