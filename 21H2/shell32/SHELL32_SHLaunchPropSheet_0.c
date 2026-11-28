/*
 * XREFs of SHELL32_SHLaunchPropSheet_0 @ 0x1802DAA54
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     SHELL32_SHLaunchPropSheet @ 0x1802CC2C0 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x1802DAAC0 (SHMultiFileProperties.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802DA58C @ 0x1802DA58C (sub_1802DA58C.c)
 */

__int64 __fastcall SHELL32_SHLaunchPropSheet_0(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = -1;
  if ( (unsigned __int64)a2 < 0x10000 )
    v3 = (int)a2;
  if ( v3 != -1 )
    a2 = 0LL;
  v4 = sub_1802DA58C(a1, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 361, (int)"shell\\shell32\\shprsht.cpp", v4);
  return v5;
}
