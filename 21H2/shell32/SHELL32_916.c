/*
 * XREFs of SHELL32_916 @ 0x18001B120
 * Callers:
 *     sub_1802910A4 @ 0x1802910A4 (sub_1802910A4.c)
 *     sub_1802958B4 @ 0x1802958B4 (sub_1802958B4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall SHELL32_916(_QWORD *a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  FARPROC GetDesktopSettingsEnvironment; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  Library = LoadLibraryExW(L"SettingsEnvironment.Desktop.dll", 0LL, 0x800u);
  v3 = Library;
  if ( !Library )
  {
    v8 = 1550LL;
LABEL_10:
    v6 = sub_1801DF678(retaddr, v8, "shell\\shell32\\pcsettingsfolder.cpp");
    goto LABEL_5;
  }
  GetDesktopSettingsEnvironment = GetProcAddress(Library, "GetDesktopSettingsEnvironment");
  if ( !GetDesktopSettingsEnvironment )
  {
    v8 = 1553LL;
    goto LABEL_10;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD *))GetDesktopSettingsEnvironment)(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(retaddr, 1555LL, "shell\\shell32\\pcsettingsfolder.cpp", (unsigned int)v5);
  }
  else
  {
    v3 = 0LL;
    v6 = 0;
  }
LABEL_5:
  if ( v3 )
    FreeLibrary(v3);
  return v6;
}
