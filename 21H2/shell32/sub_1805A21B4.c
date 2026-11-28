/*
 * XREFs of sub_1805A21B4 @ 0x1805A21B4
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180377FB0 @ 0x180377FB0 (sub_180377FB0.c)
 *     sub_1805A22EC @ 0x1805A22EC (sub_1805A22EC.c)
 *     sub_1805A4238 @ 0x1805A4238 (sub_1805A4238.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1805A21B4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  void *v15[3]; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v8 = sub_1800C69B8((LPVOID *)(a1 + 8), a2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  v10 = 0;
  if ( v8 < 0 )
  {
    sub_1800D1940((int)retaddr, 102, (int)"shell\\shell32\\banners\\datamodel.cpp", v8);
    return v9;
  }
  memset(v15, 0, sizeof(v15));
  v12 = sub_180026FF8(
          (__int64)v15,
          (__int64)L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
          a2,
          a4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 104;
LABEL_8:
    sub_1800D1940((int)retaddr, v14, (int)"shell\\shell32\\banners\\datamodel.cpp", v12);
LABEL_10:
    v10 = v13;
    goto LABEL_11;
  }
  v13 = sub_180377FB0(a1 + 32, HKEY_CURRENT_USER, (const WCHAR *)v15[0], (__int64)L"contentId");
  if ( v13 < 0 )
  {
    sub_1805A4238(&unk_180704688, 0LL);
    goto LABEL_10;
  }
  v12 = sub_1805A22EC(a1, *(_QWORD *)(a1 + 32), a3);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 109;
    goto LABEL_8;
  }
LABEL_11:
  sub_1800A2B50(v15);
  return v10;
}
