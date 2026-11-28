/*
 * XREFs of sub_180074148 @ 0x180074148
 * Callers:
 *     sub_180073EE8 @ 0x180073EE8 (sub_180073EE8.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180074314 @ 0x180074314 (sub_180074314.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180074148(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-29h] BYREF
  unsigned int v9; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v10[4]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp+7h] BYREF
  __int16 v12; // [rsp+68h] [rbp+1Fh]
  char v13; // [rsp+70h] [rbp+27h] BYREF
  int v14; // [rsp+74h] [rbp+2Bh] BYREF
  unsigned int v15; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v15 = a4;
  v14 = 0;
  v13 = 1;
  LOBYTE(a2) = 1;
  sub_180074260(&unk_180705E88, a2);
  v10[0] = a1;
  v10[1] = &v15;
  v10[2] = &v14;
  v10[3] = &v13;
  v11[0] = retaddr;
  v11[1] = "shell\\shell32\\propertreehost.cpp";
  v11[2] = "DarkTheme_NavPane";
  v12 = 380;
  LOBYTE(v6) = 1;
  sub_180074260(&unk_180705E88, v6);
  sub_180087AB0(&v8);
  result = sub_180074314(v10);
  if ( (int)result < 0 )
    result = sub_180202C24((unsigned int)result, &v8, 10397285LL, v11);
  if ( v8 )
  {
    result = v9;
    *(_DWORD *)(v8 + 16) = v9;
  }
  if ( v13 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 32LL))(a3, v15, v14 & 0xFFFFFF);
  return result;
}
