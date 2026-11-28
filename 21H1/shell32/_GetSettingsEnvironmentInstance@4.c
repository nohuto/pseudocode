/*
 * XREFs of _GetSettingsEnvironmentInstance@4 @ 0x698F5B20
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details@WRL@Microsoft@@YGJPAPAVCPCSettingsEnum@@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Z @ 0x69AA7045 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ @ 0x69AAA682 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall GetSettingsEnvironmentInstance(_DWORD *a1)
{
  HMODULE v1; // esi
  HMODULE Library; // eax
  FARPROC GetDesktopSettingsEnvironment; // eax
  int LastError; // edi
  void *v5; // eax
  void *v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  const char *v9; // [esp+8h] [ebp-14h]
  BOOL (__stdcall *v10)(HMODULE); // [esp+Ch] [ebp-10h] BYREF
  HMODULE v11; // [esp+10h] [ebp-Ch] BYREF
  HMODULE v12; // [esp+14h] [ebp-8h]

  v1 = 0;
  *a1 = 0;
  Library = LoadLibraryExW(L"SettingsEnvironment.Desktop.dll", 0, 0x800u);
  v12 = Library;
  if ( !Library || (GetDesktopSettingsEnvironment = GetProcAddress(Library, "GetDesktopSettingsEnvironment")) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  (wil::details::in1diag3 *)"shell\\shell32\\pcsettingsfolder.cpp",
                  v7,
                  (unsigned int)v8,
                  v9);
LABEL_6:
    v1 = v12;
    goto LABEL_8;
  }
  v5 = (void *)((int (__thiscall *)(FARPROC, _DWORD *))GetDesktopSettingsEnvironment)(GetDesktopSettingsEnvironment, a1);
  LastError = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pcsettingsfolder.cpp",
      v5,
      (unsigned int)v7,
      v8,
      (int)v9);
    goto LABEL_6;
  }
  LastError = 0;
LABEL_8:
  if ( v1 )
  {
    v10 = FreeLibrary;
    v11 = v1;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return LastError;
}
