/*
 * XREFs of sub_18002A470 @ 0x18002A470
 * Callers:
 *     sub_18002A3D4 @ 0x18002A3D4 (sub_18002A3D4.c)
 *     sub_18002AF2C @ 0x18002AF2C (sub_18002AF2C.c)
 *     sub_180053FB0 @ 0x180053FB0 (sub_180053FB0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_1803E9088 @ 0x1803E9088 (sub_1803E9088.c)
 *     sub_18048AAD0 @ 0x18048AAD0 (sub_18048AAD0.c)
 *     sub_1804EBA1C @ 0x1804EBA1C (sub_1804EBA1C.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_18002AC84 @ 0x18002AC84 (sub_18002AC84.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002A470(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, _QWORD *a5)
{
  HRESULT v8; // ebx
  HDC CompatibleDC; // rax
  HDC v10; // rdi
  HGDIOBJ v11; // rax
  __int64 v12; // rax
  __int64 v13; // r14
  HGDIOBJ v14; // rax
  HGDIOBJ h; // [rsp+30h] [rbp-81h]
  HGDIOBJ v17; // [rsp+38h] [rbp-79h]
  void *ppvObj[2]; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v19[12]; // [rsp+50h] [rbp-61h] BYREF
  _DWORD v20[4]; // [rsp+B0h] [rbp-1h] BYREF

  *a5 = 0LL;
  v8 = sub_1800B51A8(0LL);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v8 = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_18:
    DeleteObject(h);
    *a5 = 0LL;
    return (unsigned int)v8;
  }
  v11 = SelectObject(CompatibleDC, h);
  v20[0] = 0;
  v20[1] = 0;
  v17 = v11;
  v20[2] = *a4;
  v20[3] = a4[1];
  api_ms_win_shlwapi_ie_l1_1_0_197(v10, v20, 0xFFFFFFFFLL);
  ppvObj[0] = 0LL;
  if ( a1 )
  {
    v8 = -2147024882;
    v12 = sub_180076AFC(*a4, a4[1], 33, 1, 1);
    v13 = v12;
    if ( !v12 )
      goto LABEL_10;
    a2 = sub_180076D88(v12, 0xFFFFFFFFLL, a1);
    if ( a2 != -1 )
      v8 = sub_18002AC84(v13, &stru_18061DF68, ppvObj);
    sub_18002AC30(v13);
  }
  else
  {
    v8 = SHGetImageList(-1, &stru_18061DF68, ppvObj);
    if ( v8 < 0 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 256LL))(ppvObj[0], *a4, a4[1]);
    if ( v8 < 0 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 296LL))(ppvObj[0], a2, 0LL);
  }
  if ( v8 >= 0 )
  {
    LODWORD(v19[0]) = 88;
    memset(&v19[1], 0, 0x50uLL);
    v19[5] = *(_QWORD *)a4;
    v19[7] = 0xFF000000FF000000uLL;
    LODWORD(v19[2]) = a2 & 0xFFFFFF;
    v19[3] = v10;
    LODWORD(v19[8]) = 327681;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObj[0] + 64LL))(ppvObj[0], v19);
  }
LABEL_10:
  sub_180034C40(ppvObj);
  v14 = SelectObject(v10, v17);
  *a5 = v14;
  if ( v8 >= 0 && !v14 )
    v8 = -2147467259;
  DeleteDC(v10);
  if ( v8 < 0 )
    goto LABEL_18;
  return (unsigned int)v8;
}
