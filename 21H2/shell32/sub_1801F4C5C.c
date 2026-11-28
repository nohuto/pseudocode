/*
 * XREFs of sub_1801F4C5C @ 0x1801F4C5C
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 *     SHELL32_CDBurn_IsBlankDisc_0 @ 0x1801EC054 (SHELL32_CDBurn_IsBlankDisc_0.c)
 *     sub_1801EC100 @ 0x1801EC100 (sub_1801EC100.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_1801F4BE8 @ 0x1801F4BE8 (sub_1801F4BE8.c)
 *     sub_1801F6788 @ 0x1801F6788 (sub_1801F6788.c)
 *     sub_1801F737C @ 0x1801F737C (sub_1801F737C.c)
 *     sub_1801FBB4C @ 0x1801FBB4C (sub_1801FBB4C.c)
 *     sub_1801FBB9C @ 0x1801FBB9C (sub_1801FBB9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4CFC @ 0x1801F4CFC (sub_1801F4CFC.c)
 */

__int64 __fastcall sub_1801F4C5C(__int64 a1, const WCHAR *a2, void *a3, DWORD a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY hkey; // [rsp+30h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-30h] BYREF

  pcbData = a4;
  if ( (int)sub_1801F4CFC(a1, &hkey, 0LL) < 0 )
  {
    return (unsigned int)-2147023784;
  }
  else
  {
    v6 = SHGetValueW(hkey, 0LL, a2, 0LL, a3, &pcbData);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    RegCloseKey(hkey);
  }
  return v7;
}
