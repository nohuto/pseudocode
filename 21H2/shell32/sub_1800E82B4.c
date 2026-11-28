/*
 * XREFs of sub_1800E82B4 @ 0x1800E82B4
 * Callers:
 *     sub_1800E8004 @ 0x1800E8004 (sub_1800E8004.c)
 *     sub_180478FDC @ 0x180478FDC (sub_180478FDC.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800E837C @ 0x1800E837C (sub_1800E837C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029CE40 @ 0x18029CE40 (sub_18029CE40.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E82B4(int a1, int a2, int a3, _BYTE *a4)
{
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // edx
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  HKEY v14; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  v14 = 0LL;
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  sub_180088C28(&v14, 0LL);
  v9 = sub_1800E837C(v8, a3, (_DWORD)a4, (unsigned int)&v14, (__int64)&hKey);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 420;
  }
  else
  {
    if ( *a4 || (v9 = sub_18029CE40(a1, a2, (unsigned int)&v14, (unsigned int)&hKey, (__int64)a4), v10 = v9, v9 >= 0) )
    {
      v10 = 0;
      goto LABEL_4;
    }
    v12 = 425;
  }
  sub_1800D1940((int)retaddr, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v9);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v14 )
    RegCloseKey(v14);
  return v10;
}
