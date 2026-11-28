/*
 * XREFs of sub_18050E92C @ 0x18050E92C
 * Callers:
 *     sub_18050E840 @ 0x18050E840 (sub_18050E840.c)
 *     sub_18050E8AC @ 0x18050E8AC (sub_18050E8AC.c)
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020C8C0 @ 0x18020C8C0 (sub_18020C8C0.c)
 */

__int64 __fastcall sub_18050E92C(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  int v8; // r8d
  BOOL v9; // ebx
  BOOL v10; // r9d
  int v11; // ecx
  BOOL v13; // [rsp+40h] [rbp-28h] BYREF

  v9 = a4 != 0;
  if ( v9 != ((unsigned int)sub_18020C8C0(a5) != 0) )
  {
    v10 = v9;
    v11 = dword_180672E84[2 * a5];
    if ( v11 == 40972 )
      v10 = a4 == 0;
    sub_18007BE88(v11, 6, v8, v10, 0LL, 0LL, 0);
  }
  v13 = a4 != 0;
  return SHCORE_121(-2147483647LL, a2, a3, 0xFFFFLL, 4, &v13, 4);
}
