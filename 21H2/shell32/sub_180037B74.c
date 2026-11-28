/*
 * XREFs of sub_180037B74 @ 0x180037B74
 * Callers:
 *     SHCreateLocalServerRunDll @ 0x1800209F0 (SHCreateLocalServerRunDll.c)
 *     SHELL32_915 @ 0x180037B00 (SHELL32_915.c)
 * Callees:
 *     sub_180058C90 @ 0x180058C90 (sub_180058C90.c)
 *     sub_180064B00 @ 0x180064B00 (sub_180064B00.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180037B74(_QWORD *a1, int a2)
{
  GUID **v3; // rdx
  unsigned int v4; // edi
  __int64 v5; // rax
  HWND ShellWindow; // rax
  _DWORD *v7; // rax
  void *v8; // rbx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v3 = off_1806FED10;
  v4 = 0;
  while ( 1 )
  {
    v5 = *a1 - *(_QWORD *)&(*v3)->Data1;
    if ( *a1 == *(_QWORD *)&(*v3)->Data1 )
      v5 = a1[1] - *(_QWORD *)(*v3)->Data4;
    if ( !v5 )
      break;
    ++v4;
    v3 += 3;
    if ( v4 >= 0x14 )
      return;
  }
  ShellWindow = GetShellWindow();
  if ( !ShellWindow || !SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, (int)v4, 3u, 0x2710u, &dwResult) )
  {
LABEL_11:
    if ( !a2 )
      return;
    goto LABEL_14;
  }
  if ( !a2 || dwResult )
  {
    a2 = 0;
    goto LABEL_11;
  }
LABEL_14:
  v7 = LocalAlloc(0x40u, 0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = v4;
    if ( LOBYTE(off_1806FED10[3 * (int)v4 + 2]) )
      CoInitializeEx(0LL, 4u);
    else
      sub_18008B750();
    sub_180064B00(v8);
    sub_180058C90(v8);
    CoUninitialize();
  }
}
