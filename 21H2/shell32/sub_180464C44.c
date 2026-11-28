/*
 * XREFs of sub_180464C44 @ 0x180464C44
 * Callers:
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     sub_1804655F4 @ 0x1804655F4 (sub_1804655F4.c)
 *     sub_18046562C @ 0x18046562C (sub_18046562C.c)
 *     sub_1805202E0 @ 0x1805202E0 (sub_1805202E0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_180464C44(__int64 a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(__int64, _QWORD, const IID *, __int64 *); // rbx
  void *v4; // rcx
  LPCWSTR pszStr1[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+50h] [rbp-30h]
  LPCWSTR pszStr2; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF

  v2 = 1;
  v10 = 0LL;
  v3 = *(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  sub_18001757C(&v10);
  if ( v3(a1, 0LL, &stru_18061F1D8, &v10) >= 0 )
  {
    v7 = xmmword_1806776B0;
    v8 = 6;
    if ( (int)sub_180081788(&v10, &v7, (LARGE_INTEGER *)pszStr1) >= 0 )
    {
      if ( (int)sub_1800A15B8(v4, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1[0], pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1[0]);
    }
  }
  sub_18001757C(&v10);
  return v2;
}
