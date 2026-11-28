/*
 * XREFs of sub_18013FBA8 @ 0x18013FBA8
 * Callers:
 *     sub_180143DE0 @ 0x180143DE0 (sub_180143DE0.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     sub_180150394 @ 0x180150394 (sub_180150394.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180232214 @ 0x180232214 (sub_180232214.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18013FBA8(__int64 a1)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  HANDLE v4; // rbx
  HANDLE v5; // rax
  signed int LastError; // eax
  DWORD v7; // eax
  UINT v8; // r8d
  _BYTE v10[4]; // [rsp+20h] [rbp-50h] BYREF
  UINT uElapse; // [rsp+24h] [rbp-4Ch]
  int v12; // [rsp+28h] [rbp-48h] BYREF
  int v13; // [rsp+2Ch] [rbp-44h] BYREF
  HANDLE v14; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v15; // [rsp+38h] [rbp-38h] BYREF
  HANDLE v16; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  EventW = CreateEventW(0LL, 1, 0, L"DesktopSpotlightOnboardCompletedEvent");
  v16 = EventW;
  if ( EventW != (HANDLE)-1LL )
  {
    v4 = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
    v15 = v4;
    if ( v4 == (HANDLE)-1LL )
    {
      v3 = sub_1801DF678(retaddr, 2407LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp");
LABEL_23:
      sub_180232214(&v15);
      goto LABEL_24;
    }
    v5 = CreateEventW(0LL, 1, 0, L"ShellExplorerDesktopReadyEvent");
    v14 = v5;
    if ( v5 == (HANDLE)-1LL )
    {
      LastError = sub_1801DF678(retaddr, 2409LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp");
    }
    else
    {
      Handles[0] = EventW;
      Handles[1] = v4;
      Handles[2] = v5;
      v7 = WaitForMultipleObjects(3u, Handles, 1, 0xFFFFFFFF);
      v3 = 0;
      if ( !v7 )
      {
        if ( (unsigned __int8)sub_18014CC1C() )
        {
          v12 = 0;
          if ( sub_1800C41E4(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                 L"EnabledByDefault",
                 &v12) >= 0
            && v12 == 1 )
          {
            v13 = 0;
            if ( sub_1800C41E4(
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                   L"OnboardingComplete",
                   &v13) == -2147024894 )
            {
              sub_180150394(&unk_180703D58, v10);
              v8 = 2000;
              if ( uElapse - 1 <= 0x1D4BE )
                v8 = uElapse;
              SetTimer(*(HWND *)(*(_QWORD *)a1 + 8LL), 4uLL, v8, 0LL);
            }
          }
        }
        goto LABEL_22;
      }
      if ( v7 == 128 || v7 == 258 )
      {
        v3 = -2147467260;
        goto LABEL_22;
      }
      if ( v7 != -1 )
      {
LABEL_22:
        sub_180232214(&v14);
        goto LABEL_23;
      }
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_22;
      }
    }
    v3 = LastError;
    goto LABEL_22;
  }
  v3 = sub_1801DF678(retaddr, 2405LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp");
LABEL_24:
  sub_180232214(&v16);
  return v3;
}
