/*
 * XREFs of sub_180076B7C @ 0x180076B7C
 * Callers:
 *     sub_180077768 @ 0x180077768 (sub_180077768.c)
 *     sub_18043D8F0 @ 0x18043D8F0 (sub_18043D8F0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_1800775B8 @ 0x1800775B8 (sub_1800775B8.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180076B7C(__int64 a1, __int64 a2)
{
  int cy; // r14d
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rbx
  HMODULE Library; // rsi
  HICON ImageW; // rdi
  int v7; // eax
  HANDLE v8; // rax
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // r15
  __int64 (__fastcall *v11)(_QWORD, void *, __int64 *); // r14
  int v12; // eax
  unsigned int v13; // r14d
  __int64 v15; // rdx
  __int64 v16; // rdx
  HICON hIcon; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall *v19)(_QWORD, _QWORD, _QWORD, _QWORD, int); // [rsp+40h] [rbp-20h]
  HMODULE v20; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  sub_180077624(a2, 49LL, &hIcon);
  cy = (int)hIcon;
  v4 = sub_180076AFC((unsigned int)hIcon, (unsigned int)hIcon, 0x21u, 2u, 2);
  v19 = v4;
  if ( !v4 )
  {
    v13 = -2147024882;
    sub_1800D1940(retaddr, 471LL, "shell\\shell32\\propertreehost.cpp", 2147942414LL);
    goto LABEL_13;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v20 = Library;
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, cy, cy, 0);
  hIcon = ImageW;
  if ( (unsigned int)sub_180076D88(v4, 0xFFFFFFFFLL, ImageW) == -1 )
  {
    v15 = 481LL;
LABEL_20:
    v13 = -2147024882;
    sub_1800D1940(retaddr, v15, "shell\\shell32\\propertreehost.cpp", 2147942414LL);
    goto LABEL_9;
  }
  v7 = sub_180076D88(v4, 0xFFFFFFFFLL, ImageW);
  *(_DWORD *)(a1 + 580) = v7;
  if ( v7 == -1 )
  {
    v15 = 484LL;
    goto LABEL_20;
  }
  v8 = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, cy, cy, 0);
  sub_1800775B8(&hIcon, v8);
  ImageW = hIcon;
  v9 = sub_180076D88(v4, 0xFFFFFFFFLL, hIcon);
  *(_DWORD *)(a1 + 576) = v9;
  if ( v9 == -1 )
  {
    v15 = 488LL;
    goto LABEL_20;
  }
  v18 = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
  v11 = **v10;
  sub_18001757C(&v18);
  v12 = v11(v10, &unk_18061E748, &v18);
  v13 = v12;
  if ( v12 < 0 )
  {
    v16 = 491LL;
LABEL_23:
    sub_1800D1940(retaddr, v16, "shell\\shell32\\propertreehost.cpp", (unsigned int)v12);
    goto LABEL_8;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int)))(*(_QWORD *)v18 + 48LL))(
          v18,
          v4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v16 = 494LL;
    goto LABEL_23;
  }
  v4 = 0LL;
  v19 = 0LL;
  v13 = 0;
LABEL_8:
  sub_18001757C(&v18);
LABEL_9:
  if ( ImageW )
    DestroyIcon(ImageW);
  if ( Library )
    FreeLibrary(Library);
LABEL_13:
  if ( v4 )
    sub_18002AC30((__int64)v4);
  return v13;
}
