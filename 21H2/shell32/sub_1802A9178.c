/*
 * XREFs of sub_1802A9178 @ 0x1802A9178
 * Callers:
 *     sub_1802A8720 @ 0x1802A8720 (sub_1802A8720.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A9178(__int64 a1, __int64 a2, int *a3, HKEY *a4, char *a5)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  int v10; // ecx
  bool v11; // sf
  HKEY v12; // rax
  HKEY phkResult; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v7 = sub_180093F10(a5, 260LL, (const char *)L"%s_%s", a1, a2);
  if ( v7 >= 0 )
  {
    v8 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
           0,
           0LL,
           0,
           3u,
           0LL,
           &phkResult,
           0LL);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      v9 = sub_1800C41E4(phkResult, 0LL, (const WCHAR *)a5, &v15);
      v10 = v15;
      v11 = v9 < 0;
      v12 = phkResult;
      if ( v11 )
        v10 = 1;
      *a3 = v10;
      *a4 = v12;
    }
  }
  return (unsigned int)v7;
}
