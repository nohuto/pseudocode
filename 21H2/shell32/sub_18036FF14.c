/*
 * XREFs of sub_18036FF14 @ 0x18036FF14
 * Callers:
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18036FF14(_QWORD *a1, __int64 a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  char **v9; // rbx
  unsigned __int64 v10; // r9
  LPWSTR pszOut; // [rsp+20h] [rbp-258h]
  DWORD pcchOut[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v13[264]; // [rsp+40h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD *))(*(_QWORD *)a2 + 32LL))(
             a2,
             a1[2],
             L"InvokeProgId",
             a1 + 6);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD *))(*(_QWORD *)a2 + 32LL))(
               a2,
               a1[2],
               L"InvokeVerb",
               a1 + 7);
    if ( result >= 0 )
    {
      v5 = (const WCHAR *)a1[7];
      v6 = (const WCHAR *)a1[6];
      pcchOut[0] = 260;
      result = AssocQueryStringW(0, ASSOCSTR_COMMAND, v6, v5, v13, pcchOut);
      if ( result >= 0 )
      {
        v9 = (char **)(a1 + 8);
        v10 = -1LL;
        do
          ++v10;
        while ( v13[v10] );
        return sub_180086AE0(v8, v7, v13, v10, (__int64)pszOut, v9);
      }
    }
  }
  return result;
}
