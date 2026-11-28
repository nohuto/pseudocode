/*
 * XREFs of sub_18022E720 @ 0x18022E720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CE90 @ 0x18006CE90 (sub_18006CE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180231320 @ 0x180231320 (sub_180231320.c)
 */

__int64 __fastcall sub_18022E720(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = a1 - 16;
  v2 = sub_18006CE90(a1 - 16, (__int64)pszSubKey);
  if ( v2 >= 0 )
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    sub_180231320(v1);
  }
  return (unsigned int)v2;
}
