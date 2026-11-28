/*
 * XREFs of sub_1804137B0 @ 0x1804137B0
 * Callers:
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804137B0(const WCHAR *a1, int *a2)
{
  int v2; // ebx
  LSTATUS v4; // edi
  __int64 result; // rax
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  v2 = 0;
  *a2 = 0;
  v4 = sub_1800546DC(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
         a1,
         2u,
         String1,
         0x104u);
  result = 2147942402LL;
  if ( v4 != -2147024894 )
  {
    if ( v4 < 0 )
    {
      sub_1800D1940((int)retaddr, 196, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h", v4);
      return (unsigned int)v4;
    }
    if ( CompareStringOrdinal(String1, -1, L"music", -1, 1) == 2 )
      goto LABEL_7;
    if ( CompareStringOrdinal(String1, -1, L"video", -1, 1) == 2 )
    {
      v2 = 1;
LABEL_7:
      *a2 = v2;
      return 0LL;
    }
    return 2147680258LL;
  }
  return result;
}
