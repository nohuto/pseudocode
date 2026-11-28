/*
 * XREFs of sub_180345260 @ 0x180345260
 * Callers:
 *     sub_180344B10 @ 0x180344B10 (sub_180344B10.c)
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FDE94 @ 0x1801FDE94 (sub_1801FDE94.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_180345720 @ 0x180345720 (sub_180345720.c)
 *     sub_1803457AC @ 0x1803457AC (sub_1803457AC.c)
 *     sub_180345F7C @ 0x180345F7C (sub_180345F7C.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057DD38 @ 0x18057DD38 (sub_18057DD38.c)
 */

void __fastcall sub_180345260(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  LPITEMIDLIST ID; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  LPWSTR FileNameW; // rax
  __int64 v8; // rax
  HWND v9; // rbx
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v12[18]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[12]; // [rsp+D0h] [rbp-30h] BYREF
  tagPOINT v14; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v15[80]; // [rsp+140h] [rbp+40h] BYREF

  memset(v12, 0, 0x88uLL);
  if ( (int)sub_18004A644(a2, 8, (LPITEMIDLIST *)&v12[13]) >= 0 )
  {
    sub_1801FDF84(a2, 0LL, &v14);
    if ( (unsigned int)sub_1801FDE94(v3, (const WCHAR *)v12[13], 1u, *(_QWORD *)&v14, &hWnd) )
    {
      v12[1] = hInstance;
      v12[5] = sub_180344DD0;
      v12[4] = v15;
      LODWORD(v12[0]) = 136;
      v12[2] = 1047LL;
      ID = ILFindLastID((LPCITEMIDLIST)v12[13]);
      sub_180345F7C(ID, &v12[16]);
      v12[15] = sub_1803457AC(v5, ID);
      sub_180345720(v6, ID, &v12[14]);
      FileNameW = PathFindFileNameW((LPCWSTR)v12[16]);
      sub_180092E30(v15, 80LL, (__int64)FileNameW);
      PathRemoveExtensionW(v15);
      v8 = sub_18057D460(v12);
      v9 = hWnd;
      v11 = v8;
      if ( v8 )
      {
        memset(v13, 0, sizeof(v13));
        v13[2] = hInstance;
        v13[4] = v15;
        v13[7] = &v11;
        v13[0] = 0x200000100000060LL;
        v13[1] = hWnd;
        LODWORD(v13[5]) = 1;
        sub_18057DD38(v13);
      }
      DestroyWindow(v9);
    }
    CoTaskMemFree((LPVOID)v12[13]);
    CoTaskMemFree((LPVOID)v12[16]);
  }
}
