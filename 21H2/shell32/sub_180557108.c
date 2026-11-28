/*
 * XREFs of sub_180557108 @ 0x180557108
 * Callers:
 *     sub_180555EA0 @ 0x180555EA0 (sub_180555EA0.c)
 *     sub_180556880 @ 0x180556880 (sub_180556880.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 *     sub_180200448 @ 0x180200448 (sub_180200448.c)
 *     sub_180553B78 @ 0x180553B78 (sub_180553B78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180557108(__int64 dwAttrb, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  int (__fastcall *v4)(__int64, __int64, __int64, __int64 *, const IID *, _QWORD, __int64 *); // rdi
  __int64 v5; // r12
  __int64 v6; // rax
  const WCHAR *v7; // rsi
  HWND WindowW; // rdi
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  v2 = dwAttrb;
  v15 = a2;
  v3 = *(_QWORD *)(dwAttrb + 320);
  v4 = *(int (__fastcall **)(__int64, __int64, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)v3 + 80LL);
  v5 = dwAttrb + 104;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(dwAttrb + 104) + 120LL))(dwAttrb + 104);
  if ( v4(v3, v6, 1LL, &v15, &stru_18061F440, 0LL, &v14) >= 0 )
  {
    GetKeyState(18);
    GetKeyState(16);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 288LL))(v5) )
      sub_1801EF450(&stru_18064BB50, 603);
    v10 = v2;
    sub_18001C714(&v10);
    v7 = *(const WCHAR **)(v2 + 344);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && WindowW == GetAncestor(*(HWND *)(v2 + 344), 3u) )
    {
      v7 = 0LL;
      v16 = 0LL;
      v13 = v2;
      v11 = 64;
      v12 = 0;
      sub_18001757C((__int64 *)&v16);
      if ( (int)sub_180553B78(&v16, &v12, &v11, &v13) >= 0 )
      {
        sub_180200448(&v10, (v16 + 40) & ((unsigned __int128)-(__int128)v16 >> 64));
        LODWORD(v2) = v10;
      }
      sub_18001757C((__int64 *)&v16);
    }
    PathIsSystemFolderW(v7, v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    sub_18001757C(&v10);
  }
  return 0LL;
}
