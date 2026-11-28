/*
 * XREFs of UsersLibrariesFolderUI_CreateInstance @ 0x18001B5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B684 @ 0x18001B684 (sub_18001B684.c)
 *     sub_18001F2E4 @ 0x18001F2E4 (sub_18001F2E4.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsersLibrariesFolderUI_CreateInstance(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v19 = a1;
  v18 = a2;
  *a4 = 0LL;
  v20 = 0LL;
  sub_18001F2E4(&v20);
  v6 = sub_18001B684(&v20, &v19, &v18);
  v9 = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 74LL;
LABEL_12:
    sub_1800D1940(retaddr, v16, "shell\\shell32\\userslibrariesfolder_ui.cpp", v15);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( (unsigned int)sub_1800981D0(a3, &iid, v7, v8) )
  {
    v17 = v20;
    *a4 = v20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    v9 = 0;
  }
  else if ( (unsigned int)sub_1800981D0(v10, &stru_18061F0F8, v11, v12) )
  {
    v13 = v20;
    v9 = 0;
    *a4 = v20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  else
  {
    v9 = -2147467262;
  }
  if ( v9 < 0 )
  {
    v15 = (unsigned int)v9;
    v16 = 75LL;
    goto LABEL_12;
  }
  v9 = 0;
LABEL_7:
  sub_18001F2E4(&v20);
  return (unsigned int)v9;
}
