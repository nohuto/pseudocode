/*
 * XREFs of sub_18027F190 @ 0x18027F190
 * Callers:
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_18027F190(__int64 a1)
{
  __int64 v1; // rdi
  int (__fastcall *v2)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  __int64 v3; // rbx
  int (__fastcall *v4)(__int64, __int64, _QWORD, LPCWSTR *); // rdi
  bool v5; // bl
  LPCWSTR pszStr1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v1 + 24LL);
  sub_180018090(&v8);
  if ( v2(v1, 0LL, &unk_180618910, &stru_180620E10, &v8) < 0 )
  {
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  pszStr1 = 0LL;
  v3 = v8;
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 24LL);
  sub_1800AF488((void **)&pszStr1, 0LL);
  if ( v4(v3, 458756LL, 0LL, &pszStr1) < 0 )
  {
    if ( pszStr1 )
      CoTaskMemFree((LPVOID)pszStr1);
    goto LABEL_7;
  }
  v5 = StrCmpICW(pszStr1, L"CloudBackedFile") == 0;
  if ( pszStr1 )
    CoTaskMemFree((LPVOID)pszStr1);
LABEL_8:
  sub_180018090(&v8);
  return v5;
}
