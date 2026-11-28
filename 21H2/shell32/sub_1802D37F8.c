/*
 * XREFs of sub_1802D37F8 @ 0x1802D37F8
 * Callers:
 *     sub_1802D79C0 @ 0x1802D79C0 (sub_1802D79C0.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 *     sub_1802D3A08 @ 0x1802D3A08 (sub_1802D3A08.c)
 *     sub_1802D408C @ 0x1802D408C (sub_1802D408C.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802D37F8(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // eax
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  UINT DriveTypeW; // eax
  STGMEDIUM v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  int v20; // [rsp+60h] [rbp-A0h]
  _QWORD v21[28]; // [rsp+70h] [rbp-90h] BYREF
  void *ppv[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPath[264]; // [rsp+160h] [rbp+60h] BYREF
  _UNKNOWN *retaddr; // [rsp+398h] [rbp+298h]

  sub_1800BA2FC();
  v16 = word_180701B9C;
  v17 = 0LL;
  v18 = 1;
  v19 = -1;
  v20 = 1;
  memset(&v15, 0, sizeof(v15));
  v6 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v16, &v15);
  if ( v6 >= 0 )
  {
    memset(v21, 0, sizeof(v21));
    DragQueryFileAorW(v15.hBitmap, 0, pszPath, 0x104u, 0, 0);
    ppv[0] = 0LL;
    v7 = SHCreateItemFromParsingName(pszPath, 0LL, &riid, ppv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = sub_1802D408C(ppv[0], &v21[14]);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v21[0] = 224LL;
        v21[1] = hInstance;
        v21[2] = 1080LL;
        v21[5] = sub_1802D6630;
        HIDWORD(v21[27]) = 1;
        v11 = sub_18057D460(v21);
        v12 = v11;
        if ( v11 )
        {
          if ( !a2(v11, a3) )
            sub_18057D5DC(v12);
          DriveTypeW = GetDriveTypeW(pszPath);
          sub_1802D3A08(v21, DriveTypeW, a2, a3);
          v6 = 0;
          goto LABEL_12;
        }
        v6 = -2147024882;
        v8 = -2147024882;
        v9 = 1834;
      }
      else
      {
        v8 = v10;
        v9 = 1824;
      }
    }
    else
    {
      v8 = v7;
      v9 = 1823;
    }
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\drvx.cpp", v8);
LABEL_12:
    sub_18006AA60((__int64 *)ppv);
  }
  ReleaseStgMedium(&v15);
  return (unsigned int)v6;
}
