/*
 * XREFs of sub_18051605C @ 0x18051605C
 * Callers:
 *     sub_180515B5C @ 0x180515B5C (sub_180515B5C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     sub_18003023C @ 0x18003023C (sub_18003023C.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18051605C(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v4; // ebx
  void *v5; // rdi
  unsigned int SystemMetrics; // ebx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-C8h] BYREF
  HICON v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[20]; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+F0h] [rbp-10h] BYREF
  void *v17; // [rsp+F8h] [rbp-8h]
  __int64 v18; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR ulCookie; // [rsp+108h] [rbp+8h] BYREF
  int v20; // [rsp+110h] [rbp+10h] BYREF
  __int64 v21; // [rsp+114h] [rbp+14h]

  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 176LL))(a3, &stru_18061F1D8, &v18);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v4 = sub_18002F230(v18, (__int64)&unk_180626580, (PWSTR *)&pv);
    if ( v4 >= 0 )
    {
      v17 = 0LL;
      v5 = (void *)sub_180025884((__int64)hInstance, 50098LL, a2, pv);
      v17 = 0LL;
      sub_1800664A4(0LL);
      v17 = v5;
      if ( v5 )
      {
        v20 = 1;
        v21 = 50103LL;
        LODWORD(v15[0]) = 160;
        memset((char *)v15 + 4, 0, 0x9CuLL);
        v15[8] = &v20;
        HIDWORD(v15[7]) = 1;
        HIDWORD(v15[2]) = 14;
        LODWORD(v15[3]) = 8;
        *(_QWORD *)((char *)&v15[1] + 4) = hInstance;
        *(_QWORD *)((char *)&v15[3] + 4) = 50096LL;
        *(_QWORD *)((char *)&v15[5] + 4) = 50097LL;
        *(_QWORD *)((char *)&v15[6] + 4) = v5;
        hIcon = 0LL;
        v14[0] = 0LL;
        if ( (unsigned int)sub_18003023C() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v7 = GetSystemMetrics(11);
          sub_180075B80((__int64)hLibModule, 1025LL, v7, SystemMetrics, (__int64)&hIcon);
          v8 = GetSystemMetrics(50);
          v9 = GetSystemMetrics(49);
          sub_180075B80((__int64)hLibModule, 104LL, v9, v8, (__int64)v14);
          *(_QWORD *)((char *)&v15[4] + 4) = hIcon;
          *(HICON *)((char *)&v15[15] + 4) = v14[0];
        }
        *(_QWORD *)((char *)&v15[16] + 4) = 50099LL;
        HIDWORD(v15[19]) = 180;
        ulCookie = 0LL;
        sub_180077000(&ulCookie);
        v16 = 0;
        v4 = sub_18057E01C(v15, &v16, 0LL, 0LL);
        if ( v4 >= 0 )
          v4 = v16 != 1 ? 0x800704C7 : 0;
        if ( ulCookie )
          DeactivateActCtx(0, ulCookie);
        if ( hIcon )
          DestroyIcon(hIcon);
        if ( v14[0] )
          DestroyIcon(v14[0]);
      }
      else
      {
        v4 = -2147024882;
      }
      v17 = 0LL;
      sub_1800664A4(v5);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  sub_1800056F0(&v18);
  return (unsigned int)v4;
}
