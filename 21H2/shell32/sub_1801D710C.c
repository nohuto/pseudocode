/*
 * XREFs of sub_1801D710C @ 0x1801D710C
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D6E9C @ 0x1801D6E9C (sub_1801D6E9C.c)
 *     sub_1801D6FD8 @ 0x1801D6FD8 (sub_1801D6FD8.c)
 *     sub_1801D72EC @ 0x1801D72EC (sub_1801D72EC.c)
 */

__int64 __fastcall sub_1801D710C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // r8
  WCHAR *pszPath; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  _WORD v16[16]; // [rsp+40h] [rbp-268h] BYREF
  char DstBuf[528]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  v6 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 0x10) != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      v7 = sub_1801D6FD8(a2, 1, a3, (__int64)L"IconResource", 0, *(WCHAR **)(a1 + 72), *(_DWORD *)(a1 + 80));
      pszPath = *(WCHAR **)(a1 + 72);
      v6 = v7;
      if ( !v7 )
      {
        v10 = PathParseIconLocationW(pszPath);
LABEL_8:
        *(_DWORD *)(a1 + 84) = v10;
        return v6;
      }
      v6 = sub_1801D6FD8(a2, 1, v8, (__int64)L"IconFile", 0, pszPath, *(_DWORD *)(a1 + 80));
      if ( !v6 )
      {
        v6 = sub_1801D6E9C(a2, 1, v11, (__int64)L"IconIndex", 0, v16, 0x10u);
        if ( v6 )
        {
          *(_DWORD *)(a1 + 84) = 0;
          return v6;
        }
        v10 = o__wtoi(v16);
        goto LABEL_8;
      }
    }
    else if ( *(_QWORD *)(a1 + 72) )
    {
      v6 = sub_1801D72EC(DstBuf);
      if ( !v6 )
        return (unsigned int)sub_1801D6E9C(a2, v3, v12, (__int64)L"IconResource", 0, DstBuf, 0x104u);
    }
    else
    {
      v6 = sub_1801D6E9C(a2, a3, a3, (__int64)L"IconResource", 0, 0LL, 0);
      sub_1801D6E9C(a2, v3, v13, (__int64)L"IconFile", 0, 0LL, 0);
      sub_1801D6E9C(a2, v3, v14, (__int64)L"IconIndex", 0, 0LL, 0);
    }
  }
  return v6;
}
