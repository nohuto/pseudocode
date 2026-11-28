/*
 * XREFs of sub_1802D79C0 @ 0x1802D79C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 *     sub_1802D379C @ 0x1802D379C (sub_1802D379C.c)
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_1802D3A08 @ 0x1802D3A08 (sub_1802D3A08.c)
 *     sub_1802D4398 @ 0x1802D4398 (sub_1802D4398.c)
 *     sub_180531798 @ 0x180531798 (sub_180531798.c)
 */

__int64 __fastcall sub_1802D79C0(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  unsigned int *v6; // rax
  unsigned int *v7; // rsi
  unsigned int v8; // r14d
  ITEMIDLIST *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  unsigned int DriveNumberW; // eax
  UINT DriveTypeW; // eax
  _QWORD v15[28]; // [rsp+20h] [rbp-E0h] BYREF
  STGMEDIUM v16; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v17[528]; // [rsp+120h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+368h] [rbp+268h]

  memset(&v16, 0, sizeof(v16));
  v6 = (unsigned int *)sub_180531798(a1, &v16);
  v7 = v6;
  if ( !v6 )
  {
    sub_1802D37F8(a1, a2, a3);
    goto LABEL_20;
  }
  v8 = 0;
  if ( !*v6 )
  {
LABEL_20:
    v11 = 0;
    goto LABEL_21;
  }
  while ( 1 )
  {
    v9 = sub_180234C40(v7, v8);
    if ( !v9 )
    {
      v11 = -2147024882;
      sub_1800D1940((int)retaddr, 1856, (int)"shell\\shell32\\drvx.cpp", -2147024882);
      goto LABEL_21;
    }
    memset(v15, 0, sizeof(v15));
    v10 = sub_1802D4398(v9, &v15[14]);
    v11 = v10;
    if ( v10 < 0 )
      break;
    v15[1] = hInstance;
    v15[0] = 224LL;
    v15[5] = sub_1802D6630;
    v15[2] = 1080LL;
    memset(v17, 0, 0x208uLL);
    if ( *v7 > 1 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(*(_QWORD *)v15[14] + 40LL))(v15[14], v17, 260LL);
      HIDWORD(v15[0]) = 8;
      v15[4] = v17;
    }
    if ( !(unsigned int)sub_1802D379C((__int64)v15, (__int64 (__fastcall *)(__int64, __int64))a2, a3) )
    {
      CoTaskMemFree(v9);
      goto LABEL_20;
    }
    if ( *v7 == 1 )
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(v15[14] + 8LL));
      if ( DriveNumberW == -1 )
        DriveTypeW = GetDriveTypeW(*(LPCWSTR *)(v15[14] + 8LL));
      else
        DriveTypeW = SHCORE_174(DriveNumberW);
      sub_1802D3A08(v15, DriveTypeW, (__int64 (__fastcall *)(__int64, __int64))a2, a3);
    }
    CoTaskMemFree(v9);
    if ( ++v8 >= *v7 )
      goto LABEL_20;
  }
  sub_1800D1940((int)retaddr, 1859, (int)"shell\\shell32\\drvx.cpp", v10);
  CoTaskMemFree(v9);
LABEL_21:
  ReleaseStgMedium(&v16);
  return v11;
}
