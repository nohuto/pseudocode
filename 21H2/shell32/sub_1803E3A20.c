/*
 * XREFs of sub_1803E3A20 @ 0x1803E3A20
 * Callers:
 *     sub_1803E3CF0 @ 0x1803E3CF0 (sub_1803E3CF0.c)
 * Callees:
 *     sub_180012324 @ 0x180012324 (sub_180012324.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180234CBC @ 0x180234CBC (sub_180234CBC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E3A20(__int64 *a1)
{
  __int64 *v2; // r14
  int cy; // edi
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax
  unsigned int v5; // ebp
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rbx
  HMODULE Library; // rax
  __int64 v9; // r9
  HMODULE v10; // rsi
  HICON ImageW; // rdi
  int v12; // edx
  int v13; // r9d
  int v14; // eax
  int v15[2]; // [rsp+30h] [rbp-38h] BYREF
  HMODULE v16; // [rsp+38h] [rbp-30h]
  HICON v17; // [rsp+40h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a1 + 42;
  if ( !a1[42] )
  {
    sub_180077624(a1[13], 0x31u, v15);
    cy = v15[0];
    v4 = sub_180076AFC(v15[0], v15[0], 0x21u, 1u, 1);
    sub_180012324(v2, (__int64)v4);
    if ( !*v2 )
    {
      v5 = -2147024882;
      sub_1800D1940((int)retaddr, 137, (int)"shell\\shell32\\pincontrol.cpp", -2147024882);
      return v5;
    }
    v7 = sub_180076AFC(cy, cy, 0x2021u, 1u, 1);
    *(_QWORD *)v15 = v7;
    if ( !v7 )
    {
      v5 = -2147024882;
      sub_1800D1940((int)retaddr, 140, (int)"shell\\shell32\\pincontrol.cpp", -2147024882);
LABEL_20:
      if ( v7 )
        sub_18002AC30((__int64)v7);
      return v5;
    }
    Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
    v10 = Library;
    v16 = Library;
    if ( !Library )
    {
      v5 = sub_1801DF678((int)retaddr, 143, (int)"shell\\shell32\\pincontrol.cpp", v9);
LABEL_18:
      if ( v10 )
        FreeLibrary(v10);
      goto LABEL_20;
    }
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, cy, cy, 0);
    v17 = ImageW;
    if ( (unsigned int)sub_180076D88(*v2, 0xFFFFFFFF, (__int64)ImageW) == -1 )
    {
      v12 = 148;
LABEL_13:
      v5 = -2147024882;
      v13 = -2147024882;
      goto LABEL_16;
    }
    if ( (unsigned int)sub_180076D88((__int64)v7, 0xFFFFFFFF, (__int64)ImageW) == -1 )
    {
      v12 = 150;
      goto LABEL_13;
    }
    sub_18001757C(a1 + 43);
    v14 = sub_180234CBC((__int64)v7, a1 + 43);
    v5 = v14;
    if ( v14 < 0 )
    {
      v13 = v14;
      v12 = 152;
LABEL_16:
      sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\pincontrol.cpp", v13);
      if ( ImageW )
        DestroyIcon(ImageW);
      goto LABEL_18;
    }
    if ( ImageW )
      DestroyIcon(ImageW);
    FreeLibrary(v10);
    sub_18002AC30((__int64)v7);
  }
  return 0LL;
}
