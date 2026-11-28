/*
 * XREFs of sub_1805A42DC @ 0x1805A42DC
 * Callers:
 *     sub_1805A3900 @ 0x1805A3900 (sub_1805A3900.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A1744 @ 0x1805A1744 (sub_1805A1744.c)
 *     sub_1805A3AE8 @ 0x1805A3AE8 (sub_1805A3AE8.c)
 */

__int64 __fastcall sub_1805A42DC(__int64 a1, int a2, const WCHAR *a3, const WCHAR *a4)
{
  LSTATUS v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rbx
  int v14; // ebx
  int v15; // edx
  unsigned int v16; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v8 = sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         L"LastShownScenario",
         &v16);
  v9 = v16;
  if ( v8 < 0 )
    v9 = 11;
  if ( v9 == 11 )
    return 1LL;
  v11 = sub_1805A1744(a1, v9, a4);
  v13 = (unsigned int *)v11;
  if ( !v11 )
  {
    v14 = -2147418113;
    v15 = 1351;
LABEL_7:
    sub_1800D1940((int)retaddr, v15, (int)"shell\\shell32\\banners\\datamodel.cpp", v14);
    return (unsigned int)v14;
  }
  if ( v9 != a2 || CompareStringOrdinal(*(LPCWCH *)(v11 + 48), -1, a3, -1, 1) != 2 )
  {
    v13[10] = 0;
    v14 = sub_1805A3AE8(v12, v13, 1);
    if ( v14 < 0 )
    {
      v15 = 1356;
      goto LABEL_7;
    }
  }
  return 0LL;
}
