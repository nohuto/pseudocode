/*
 * XREFs of sub_18012DB14 @ 0x18012DB14
 * Callers:
 *     sub_1800E175C @ 0x1800E175C (sub_1800E175C.c)
 * Callees:
 *     sub_180060264 @ 0x180060264 (sub_180060264.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18012DB14(__int64 a1)
{
  int v2; // edi
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1393LL) )
  {
    v2 = sub_180060264((_QWORD *)(*(_QWORD *)a1 + 1416LL), *(_QWORD *)(*(_QWORD *)a1 + 1288LL), 1);
    if ( v2 < 0 )
    {
      v3 = 4057;
LABEL_4:
      sub_1800D1940((int)retaddr, v3, (int)"shell\\shell32\\autocomp.cpp", v2);
      return (unsigned int)v2;
    }
    v2 = sub_180060264((_QWORD *)(*(_QWORD *)a1 + 1416LL), *(_QWORD *)(*(_QWORD *)a1 + 1296LL), 1);
    if ( v2 < 0 )
    {
      v3 = 4058;
      goto LABEL_4;
    }
    v2 = sub_180060264((_QWORD *)(*(_QWORD *)a1 + 1416LL), *(_QWORD *)(*(_QWORD *)a1 + 1304LL), 1);
    if ( v2 < 0 )
    {
      v3 = 4059;
      goto LABEL_4;
    }
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
  }
  return 0LL;
}
