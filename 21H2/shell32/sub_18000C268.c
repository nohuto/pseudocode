/*
 * XREFs of sub_18000C268 @ 0x18000C268
 * Callers:
 *     sub_18000BFBC @ 0x18000BFBC (sub_18000BFBC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C268(const WCHAR *a1, const WCHAR *a2, _QWORD *a3)
{
  int v5; // edi
  LPWSTR FileNameW; // rax
  LSTATUS ValueW; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r9
  DWORD pcbData[4]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR SubKey[264]; // [rsp+260h] [rbp-248h] BYREF

  *a3 = 0LL;
  v5 = -2147024809;
  FileNameW = PathFindFileNameW(a1);
  if ( FileNameW != a1 )
  {
    v5 = sub_180093F10(SubKey, 260LL, L"Applications\\%s", FileNameW);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, a2, 2u, 0LL, pszSource, pcbData);
      v5 = ValueW;
      if ( ValueW )
      {
        pszSource[0] = 0;
        if ( ValueW > 0 )
          v5 = (unsigned __int16)ValueW | 0x80070000;
      }
      if ( v5 >= 0 )
      {
        v5 = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
        if ( v5 >= 0 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( pszSource[v11] );
          return (unsigned int)sub_180086AE0(v10, v9, (unsigned int)pszSource, v11);
        }
      }
    }
  }
  return (unsigned int)v5;
}
