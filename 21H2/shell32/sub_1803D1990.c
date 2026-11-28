/*
 * XREFs of sub_1803D1990 @ 0x1803D1990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHELL32_241 @ 0x1800E5DF0 (SHELL32_241.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1803BC288 @ 0x1803BC288 (sub_1803BC288.c)
 */

__int64 sub_1803D1990()
{
  HRESULT v0; // edi
  unsigned int i; // ebx
  __int64 v3; // [rsp+38h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v7; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v8; // [rsp+60h] [rbp-A8h] BYREF
  ULONG nSize; // [rsp+64h] [rbp-A4h] BYREF
  _BYTE v10[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+78h] [rbp-90h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x12u, (__int64)&unk_1806624C8);
  v0 = sub_18008B750();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance_0(0LL, &stru_180637068, 0LL, &stru_180635D78, &ppv) >= 0 )
    {
      if ( CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v3) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8) >= 0 && v8 )
          {
            for ( i = 0; i < v8; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v3 + 32LL))(
                     v3,
                     i,
                     &unk_180661450,
                     &v6) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 48LL))(v6, v10) >= 0
                  && (*(int (__fastcall **)(void *, _BYTE *, LPCWCH *))(*(_QWORD *)ppv + 24LL))(ppv, v10, &lpString2) >= 0 )
                {
                  nSize = 260;
                  if ( (int)SHELL32_241(String1, &nSize) >= 0
                    && CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
                  {
                    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
                      sub_1803BC288(*((_QWORD *)off_1806FE008 + 12), 0x13u, (__int64)&unk_1806624C8, (__int64)v10);
                    (*(void (__fastcall **)(void *, _BYTE *, WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v10, String1);
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v0 )
      CoUninitialize();
  }
  return 0LL;
}
