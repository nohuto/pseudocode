/*
 * XREFs of SHELL32_864 @ 0x180290B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802907E0 @ 0x1802907E0 (sub_1802907E0.c)
 */

__int64 __fastcall SHELL32_864(HICON a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1802907E0(a1, SIID_SHIELD, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 3771, (int)"shell\\shell32\\iconcache.cpp", v3);
  return v4;
}
