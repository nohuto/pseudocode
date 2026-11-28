/*
 * XREFs of sub_18006B2BC @ 0x18006B2BC
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 *     sub_1804D0E60 @ 0x1804D0E60 (sub_1804D0E60.c)
 *     sub_1804D1DA0 @ 0x1804D1DA0 (sub_1804D1DA0.c)
 */

int sub_18006B2BC()
{
  HKEY v0; // rax
  HKEY v1; // rdi
  unsigned int v2; // esi
  IStream *v3; // rax
  IStream *v4; // rbx
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  int v8; // [rsp+48h] [rbp-C0h] BYREF
  int v9; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v10; // [rsp+50h] [rbp-B8h] BYREF
  int v11; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v12[8]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v13[24]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pszValue[80]; // [rsp+78h] [rbp-90h] BYREF

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    if ( (unsigned int)SHCORE_123(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"PersistBrowsers",
                         0LL)
      || (unsigned __int8)sub_1804D1DA0() )
    {
      v10 = 0;
      v11 = 4;
      if ( !(unsigned int)SHCORE_125(v1, 0LL, L"Count", 0LL, &v10, &v11) )
      {
        v2 = v10;
        while ( (--v2 & 0x80000000) == 0 && !(unsigned int)sub_1804D0E60() )
        {
          if ( (int)sub_180093F10(pszValue, 80LL, L"%d", v2) >= 0 )
          {
            v3 = SHOpenRegStream2W(v1, 0LL, pszValue, 0);
            v4 = v3;
            if ( v3 )
            {
              if ( ((int (__fastcall *)(IStream *, int *, __int64))v3->lpVtbl->Read)(v3, &v8, 2LL) >= 0
                && (_WORD)v8 == 0xFFFF
                && ((int (__fastcall *)(IStream *, int *, __int64))v4->lpVtbl->Read)(v4, &v9, 2LL) >= 0
                && (_WORD)v9 == 0x8003
                && ((int (__fastcall *)(IStream *, _BYTE *, __int64))v4->lpVtbl->Read)(v4, v12, 4LL) >= 0
                && ILLoadFromStreamEx(v4, &pidl) >= 0 )
              {
                if ( ((int (__fastcall *)(IStream *, _BYTE *, __int64))v4->lpVtbl->Read)(v4, v13, 16LL) >= 0
                  && CoCreateInstance(&stru_180678438, 0LL, 1u, &stru_1806707E8, &ppv) >= 0 )
                {
                  (*(void (__fastcall **)(LPVOID, LPITEMIDLIST, __int64, _BYTE *, int))(*(_QWORD *)ppv + 32LL))(
                    ppv,
                    pidl,
                    1LL,
                    v13,
                    10);
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                }
                CoTaskMemFree(pidl);
              }
              ((void (__fastcall *)(IStream *))v4->lpVtbl->Release)(v4);
            }
          }
        }
      }
    }
    SHDeleteKeyW(v1, 0LL);
    LODWORD(v0) = RegCloseKey(v1);
  }
  return (int)v0;
}
