/*
 * XREFs of sub_18043CAD0 @ 0x18043CAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180081B74 @ 0x180081B74 (sub_180081B74.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18043CAD0(__int64 a1, __int64 a2, BSTR *a3)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-48h] BYREF
  OLECHAR *psz[3]; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v11[3]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  if ( !sub_180081B74(a2) )
    return 0LL;
  memset(v11, 0, sizeof(v11));
  v5 = -2147467259;
  if ( !sub_1801E94F4((HMODULE)&_ImageBase, 0xC8B9u, v4, &v9, &v8)
    || (v5 = sub_1800C69B8(v11, (__int64)v9, (unsigned __int16)v8), v5 < 0) )
  {
    sub_1800D1940((int)retaddr, 2163, (int)"shell\\shell32\\propertreehost.cpp", v5);
    goto LABEL_9;
  }
  memset(psz, 0, sizeof(psz));
  v6 = sub_180026FF8((__int64)psz, (__int64)v11[0], *a3);
  v5 = v6;
  if ( v6 >= 0 )
  {
    SysFreeString(*a3);
    *a3 = SysAllocString(psz[0]);
    sub_180055200((__int64)psz);
    sub_180055200((__int64)v11);
    return 0LL;
  }
  sub_1800D1940((int)retaddr, 2165, (int)"shell\\shell32\\propertreehost.cpp", v6);
  sub_180055200((__int64)psz);
LABEL_9:
  sub_180055200((__int64)v11);
  return (unsigned int)v5;
}
