/*
 * XREFs of sub_180588C2C @ 0x180588C2C
 * Callers:
 *     sub_180523974 @ 0x180523974 (sub_180523974.c)
 * Callees:
 *     sub_180587F90 @ 0x180587F90 (sub_180587F90.c)
 *     sub_180587FF4 @ 0x180587FF4 (sub_180587FF4.c)
 *     sub_1805881A8 @ 0x1805881A8 (sub_1805881A8.c)
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 *     sub_1805889F4 @ 0x1805889F4 (sub_1805889F4.c)
 */

char __fastcall sub_180588C2C(LPCWSTR lpSrc, int a2, const WCHAR *a3)
{
  char v3; // bl
  _DWORD *v7; // rax
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 && *a3 )
  {
    if ( sub_180587FF4(lpSrc) )
      v7 = sub_1805885C0(lpSrc);
    else
      v7 = sub_1805881A8(lpSrc, a2);
    v9 = v7;
    if ( v7 )
    {
      v3 = sub_1805889F4((__int64)v7, a3);
      sub_180587F90(&v9);
    }
  }
  return v3;
}
