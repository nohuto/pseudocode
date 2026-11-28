/*
 * XREFs of SHELL32_CLocationFolderUI_CreateInstance_0 @ 0x18051F050
 * Callers:
 *     SHELL32_CLocationFolderUI_CreateInstance @ 0x1802CBDE0 (SHELL32_CLocationFolderUI_CreateInstance.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051EEF8 @ 0x18051EEF8 (sub_18051EEF8.c)
 */

__int64 __fastcall SHELL32_CLocationFolderUI_CreateInstance_0(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  char *v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64, __int64); // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v11 = a1;
  v10 = a2;
  v12 = 0LL;
  sub_18001757C((__int64 *)&v12);
  v6 = sub_18051EEF8(&v12, &v11, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (**v12)(v12, a3, a4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 148;
  }
  else
  {
    v8 = 147;
  }
  sub_1800D1940((int)retaddr, v8, (int)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp", v6);
LABEL_7:
  sub_18001757C((__int64 *)&v12);
  return v7;
}
