/*
 * XREFs of sub_180069E90 @ 0x180069E90
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_180031F00 @ 0x180031F00 (sub_180031F00.c)
 *     sub_180069A00 @ 0x180069A00 (sub_180069A00.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801334B4 @ 0x1801334B4 (sub_1801334B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180069E90(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 result; // rax
  int v7; // eax
  int v8; // esi
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 31 )
  {
    if ( a2 )
      goto LABEL_3;
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_4;
    }
  }
  sub_180031F00(a1);
  sub_180069A00(a1);
LABEL_3:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = sub_1801334B4(a1);
    v8 = v7;
    if ( v7 < 0 )
      sub_1800D1940(retaddr, 4023LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v7);
    if ( v8 < 0 )
      sub_180121B74(retaddr, 1262LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v8);
  }
LABEL_4:
  result = *(unsigned int *)(a1 + 1032);
  if ( (result & 0x20) != 0 && (a2 == 13 || a2 == 24) && (result & 4) != 0 )
  {
    sub_1800C46E8(v9, a1 + 136, 0LL);
    sub_1800796FC(a1);
    return sub_1800C46B0(v9);
  }
  return result;
}
