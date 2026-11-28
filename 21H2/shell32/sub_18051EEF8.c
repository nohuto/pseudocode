/*
 * XREFs of sub_18051EEF8 @ 0x18051EEF8
 * Callers:
 *     SHELL32_CLocationFolderUI_CreateInstance_0 @ 0x18051F050 (SHELL32_CLocationFolderUI_CreateInstance_0.c)
 * Callees:
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 */

__int64 __fastcall sub_18051EEF8(_QWORD *a1, char **a2, __int64 *a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rbx
  unsigned int v8; // edi
  char *v9; // rdi
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v6 = (__int64 *)sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18001B7FC((__int64)v6);
    *v7 = (__int64)&off_1805F2388;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v9 = *a2;
    sub_1802CA1C8(v7 + 3, *a3);
    v10 = sub_1800358A8(v9, v7 + 2);
    v8 = v10;
    if ( v10 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v7)(v7, &stru_18061F0F8, a1);
    else
      sub_1800D1940((int)retaddr, 21, (int)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp", v10);
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
