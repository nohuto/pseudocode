/*
 * XREFs of sub_180539488 @ 0x180539488
 * Callers:
 *     sub_1802DD7E4 @ 0x1802DD7E4 (sub_1802DD7E4.c)
 *     sub_1802DD8DC @ 0x1802DD8DC (sub_1802DD8DC.c)
 *     sub_18045C538 @ 0x18045C538 (sub_18045C538.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 */

__int64 __fastcall sub_180539488(__int128 *a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rbp
  unsigned int v3; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-248h] BYREF
  __int64 v6; // [rsp+28h] [rbp-240h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-238h] BYREF

  v1 = 23;
  if ( (int)SHELL32_851(a1, (__int64)&stru_18061C5F8, (__int64)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v6 + 80LL))(v6, &pszStr1) >= 0 )
    {
      v2 = pszStr1;
      v1 = -1;
      v3 = 0;
      do
      {
        if ( v3 >= 0x16 )
          break;
        if ( SHLoadIndirectString((&off_1805FE480)[2 * v3], pszOutBuf, 0x104u, 0LL) >= 0 && !StrCmpICW(v2, pszOutBuf) )
          v1 = *((_DWORD *)&off_1805FE480 + 4 * v3 + 2);
        ++v3;
      }
      while ( v1 == -1 );
      CoTaskMemFree((LPVOID)pszStr1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
