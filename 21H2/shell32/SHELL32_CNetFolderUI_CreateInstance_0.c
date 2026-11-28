/*
 * XREFs of SHELL32_CNetFolderUI_CreateInstance_0 @ 0x18047BEB4
 * Callers:
 *     SHELL32_CNetFolderUI_CreateInstance @ 0x1802CBE70 (SHELL32_CNetFolderUI_CreateInstance.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479CE4 @ 0x180479CE4 (sub_180479CE4.c)
 */

__int64 __fastcall SHELL32_CNetFolderUI_CreateInstance_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  v8 = a1;
  sub_18001757C((__int64 *)&v9);
  v5 = sub_180479CE4(&v9, &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (**v9)(v9, a2, a3);
    if ( v6 >= 0 )
      v6 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 815, (int)"shell\\shell32\\netfldr_ui.cpp", v5);
  }
  sub_18001757C((__int64 *)&v9);
  return (unsigned int)v6;
}
