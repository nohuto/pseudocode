/*
 * XREFs of sub_1802DA200 @ 0x1802DA200
 * Callers:
 *     sub_1802DA7D0 @ 0x1802DA7D0 (sub_1802DA7D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EDEB4 @ 0x1801EDEB4 (sub_1801EDEB4.c)
 *     sub_1802DA4A8 @ 0x1802DA4A8 (sub_1802DA4A8.c)
 */

__int64 __fastcall sub_1802DA200(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  DPI_AWARENESS_CONTEXT v4; // rbx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  sub_18001757C((__int64 *)&pdtobj);
  v2 = sub_1801EDEB4((__int64 *)a1, (__int64)&stru_180620D60, &pdtobj);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
    sub_1802DA4A8(pdtobj, *(LPCWSTR *)(a1 + 8), (CLSID *)(a1 + 24));
    SetThreadDpiAwarenessContext(v4);
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 340, (int)"shell\\shell32\\shprsht.cpp", v2);
  }
  sub_18001757C((__int64 *)&pdtobj);
  return v3;
}
