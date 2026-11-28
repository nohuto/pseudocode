/*
 * XREFs of SHELL32_946 @ 0x180251170
 * Callers:
 *     sub_1804658C0 @ 0x1804658C0 (sub_1804658C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024FEC4 @ 0x18024FEC4 (sub_18024FEC4.c)
 */

__int64 __fastcall SHELL32_946(PCWSTR pszPath, _QWORD *a2, _DWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *a3 = -1;
  v6 = sub_18008B750();
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    sub_18001757C(&v12);
    v9 = sub_18024FEC4(pszPath, v8, &v12);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _DWORD *))(*(_QWORD *)v12 + 32LL))(v12, a2, a3);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v10 = 2734;
    }
    else
    {
      v10 = 2733;
    }
    sub_1800D1940(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      v9);
LABEL_9:
    sub_18001757C(&v12);
    CoUninitialize();
    return v7;
  }
  sub_1800D1940(
    (int)retaddr,
    2726,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
    v6);
  return v7;
}
