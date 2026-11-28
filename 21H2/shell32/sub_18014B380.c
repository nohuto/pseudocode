/*
 * XREFs of sub_18014B380 @ 0x18014B380
 * Callers:
 *     sub_18014C29C @ 0x18014C29C (sub_18014C29C.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014E480 @ 0x18014E480 (sub_18014E480.c)
 *     sub_18014E554 @ 0x18014E554 (sub_18014E554.c)
 *     sub_18014E618 @ 0x18014E618 (sub_18014E618.c)
 *     sub_18014E6DC @ 0x18014E6DC (sub_18014E6DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149414 @ 0x180149414 (sub_180149414.c)
 *     sub_18014A950 @ 0x18014A950 (sub_18014A950.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 *     sub_1801FFF8C @ 0x1801FFF8C (sub_1801FFF8C.c)
 *     sub_18020477C @ 0x18020477C (sub_18020477C.c)
 */

// Hidden C++ exception states: #wind=3
void (__fastcall ***__fastcall sub_18014B380(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *)))(_QWORD, __int64 *, __int64 *)
{
  __int64 v2; // rcx
  void *v3; // rsi
  char v4; // di
  char v5; // di
  unsigned int v6; // eax
  char v7; // di
  HSTRING *v9; // [rsp+28h] [rbp-29h] BYREF
  int v10; // [rsp+30h] [rbp-21h]
  void (__fastcall ***v11[2])(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-19h] BYREF
  HSTRING v12[4]; // [rsp+48h] [rbp-9h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp+17h] BYREF
  void (__fastcall **v14)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+37h] BYREF
  HSTRING *v15; // [rsp+90h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+98h] [rbp+47h]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11[1] = a1;
  v15 = (HSTRING *)L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v16 = 62LL;
  sub_1801FFF50(string);
  sub_1801FFF8C(v12, L"com.microsoft.windows.extension.desktopspotlight");
  v15 = v12;
  v16 = (__int64)string;
  sub_180149414(v2, (__int64)v11, &v15);
  v10 = 6;
  v3 = retaddr;
  v9 = 0LL;
  v4 = sub_18014A950(v11, &v9);
  if ( v9 )
    sub_18014F8B4(&v9);
  if ( v4 )
    goto LABEL_15;
  if ( v11[0] )
  {
    v15 = 0LL;
    (**v11[0])(v11[0], (__int64 *)&unk_18062DAC0, (__int64 *)&v15);
    v9 = v15;
  }
  else
  {
    v9 = 0LL;
  }
  v3 = retaddr;
  v14 = 0LL;
  v5 = sub_18014A950((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v9, &v14);
  if ( v14 )
    sub_18014F8B4(&v14);
  if ( v5 )
  {
LABEL_16:
    sub_18020477C(v3, 41LL, "shell\\shell32\\unicpp\\wallpaper2.cpp", 2147549183LL);
    __debugbreak();
  }
  v14 = 0LL;
  v6 = (*((__int64 (__fastcall **)(HSTRING *, void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))*v9 + 6))(v9, &v14);
  sub_1801E0358(v6);
  *a1 = v14;
  v10 = 15;
  v3 = retaddr;
  v14 = 0LL;
  v7 = sub_18014A950((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1, &v14);
  if ( v14 )
    sub_18014F8B4(&v14);
  if ( v7 )
  {
    sub_18020477C(retaddr, 43LL, "shell\\shell32\\unicpp\\wallpaper2.cpp", 2147549183LL);
LABEL_15:
    sub_18020477C(v3, 39LL, "shell\\shell32\\unicpp\\wallpaper2.cpp", 2147549183LL);
    goto LABEL_16;
  }
  sub_180124270(&v9);
  sub_180124270(v11);
  return a1;
}
