/*
 * XREFs of sub_18007F1B0 @ 0x18007F1B0
 * Callers:
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 * Callees:
 *     sub_18007F2A8 @ 0x18007F2A8 (sub_18007F2A8.c)
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007F1B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+2Ch] [rbp-44h]
  _QWORD v10[3]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v11; // [rsp+48h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+18h]

  v13 = a1;
  v12 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  sub_18007F2A8(&unk_180706C68, a2, a3);
  v10[0] = retaddr;
  v10[1] = "shell\\shell32\\ovrlaymn.cpp";
  v10[2] = "Centennial:LoadDesktopIconOverlayHandlers";
  v11 = 493;
  LOBYTE(v3) = 3;
  LOBYTE(v4) = 1;
  sub_18007F2A8(&unk_180706C68, v4, v3);
  sub_180087AB0(&v8);
  v5 = sub_18007F3F8(v13, v12);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    sub_1800D1940(retaddr, 493LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v5);
  if ( v6 < 0 )
    sub_180202C24((unsigned int)v6, &v8, 11985136LL, v10);
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 493LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
