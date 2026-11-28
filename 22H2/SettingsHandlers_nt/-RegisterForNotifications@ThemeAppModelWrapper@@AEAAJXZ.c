/*
 * XREFs of ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18021E4F0
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180219704 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180220314 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180220380 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::RegisterForNotifications(char *Context, HKEY a2, __int64 a3, unsigned int a4)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v6; // rax
  int UInt64Value; // ebx
  __int64 v8; // rdx
  unsigned __int32 v10; // eax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Context[32] )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 1), 0LL);
    v6 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 2), 0LL);
    UInt64Value = RegisterNotification(L"AppExtension", v6, StringRawBuffer);
    if ( UInt64Value < 0 )
    {
      v8 = 785LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)UInt64Value);
      return (unsigned int)UInt64Value;
    }
    Context[32] = 1;
  }
  if ( !Context[33] )
  {
    UInt64Value = Common::RegistryKey::Open((PHKEY)Context + 7, a2, *((const unsigned __int16 **)Context + 9), a4);
    if ( UInt64Value < 0 )
    {
      v8 = 792LL;
      goto LABEL_4;
    }
    UInt64Value = Common::RegistryKey::GetUInt64Value(
                    (Common::RegistryKey *)(Context + 56),
                    L"Version",
                    (unsigned __int64 *)Context + 3);
    if ( UInt64Value < 0 )
    {
      v8 = 793LL;
      goto LABEL_4;
    }
    v10 = RegNotifyChangeKeyValue(*((HKEY *)Context + 7), 0, 4u, *((HANDLE *)Context + 6), 1);
    if ( v10 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x31B,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v10);
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)Context + 5,
            *((HANDLE *)Context + 6),
            (WAITORTIMERCALLBACK)ThemeAppModelWrapper::RegistryKeyChangeCallback,
            Context,
            0xFFFFFFFF,
            4u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31C,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v11);
    Context[33] = 1;
  }
  return 0LL;
}
