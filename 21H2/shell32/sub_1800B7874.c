/*
 * XREFs of sub_1800B7874 @ 0x1800B7874
 * Callers:
 *     sub_1800B7708 @ 0x1800B7708 (sub_1800B7708.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B7874(__int64 a1, const WCHAR *a2)
{
  HKEY v3; // rcx
  int v4; // eax
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  bool v7; // cc
  HKEY phkResult; // [rsp+50h] [rbp-18h] BYREF

  if ( !a2 )
    return (unsigned int)-2147024809;
  v3 = *(HKEY *)(a1 + 1208);
  if ( !v3 )
    return (unsigned int)-2147418113;
  v4 = *(_DWORD *)(a1 + 1216);
  if ( !v4 )
  {
    v5 = RegOpenKeyExW(v3, a2, 0, 1u, &phkResult);
    goto LABEL_6;
  }
  if ( v4 != 1 )
    return (unsigned int)-2147418113;
  v5 = RegCreateKeyExW(v3, a2, 0, 0LL, 0, 0x3001Fu, 0LL, &phkResult, 0LL);
LABEL_6:
  v6 = v5;
  v7 = v5 <= 0;
  if ( !v5 )
  {
    RegCloseKey(*(HKEY *)(a1 + 1208));
    v7 = 1;
    *(_QWORD *)(a1 + 1208) = phkResult;
    *(_DWORD *)(a1 + 1220) = 1;
  }
  if ( !v7 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
